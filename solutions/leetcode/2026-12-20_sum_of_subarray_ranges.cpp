#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<long long> leftMax(n), rightMax(n), leftMin(n), rightMin(n);
        stack<int> st;
        // previous greater (strict)
        while (!st.empty()) st.pop();
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && nums[st.top()] <= nums[i]) st.pop();
            leftMax[i] = i - (st.empty() ? -1 : st.top());
            st.push(i);
        }
        // next greater or equal
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && nums[st.top()] < nums[i]) st.pop();
            rightMax[i] = (st.empty() ? n : st.top()) - i;
            st.push(i);
        }
        // previous smaller (strict)
        while (!st.empty()) st.pop();
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && nums[st.top()] >= nums[i]) st.pop();
            leftMin[i] = i - (st.empty() ? -1 : st.top());
            st.push(i);
        }
        // next smaller or equal
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && nums[st.top()] > nums[i]) st.pop();
            rightMin[i] = (st.empty() ? n : st.top()) - i;
            st.push(i);
        }
        long long sumMax = 0, sumMin = 0;
        for (int i = 0; i < n; ++i) {
            sumMax += (long long)nums[i] * leftMax[i] * rightMax[i];
            sumMin += (long long)nums[i] * leftMin[i] * rightMin[i];
        }
        return sumMax - sumMin;
    }
};