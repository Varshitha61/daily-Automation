#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<long long> leftMax(n), rightMax(n), leftMin(n), rightMin(n);
        // previous greater (strict)
        stack<int> st;
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && nums[st.top()] <= nums[i]) st.pop();
            leftMax[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        // next greater or equal
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && nums[st.top()] < nums[i]) st.pop();
            rightMax[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }
        while (!st.empty()) st.pop();
        // previous smaller (strict)
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && nums[st.top()] >= nums[i]) st.pop();
            leftMin[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        // next smaller or equal
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && nums[st.top()] > nums[i]) st.pop();
            rightMin[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }
        long long ans = 0;
        for (int i = 0; i < n; ++i) {
            ans += (long long)nums[i] * (leftMax[i] * rightMax[i] - leftMin[i] * rightMin[i]);
        }
        return ans;
    }
};