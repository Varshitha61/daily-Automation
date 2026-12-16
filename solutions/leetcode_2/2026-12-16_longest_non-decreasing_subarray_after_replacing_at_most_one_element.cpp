#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestNonDecreasingSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        vector<int> left(n), right(n);
        left[0] = 1;
        for (int i = 1; i < n; ++i) {
            left[i] = (nums[i] >= nums[i-1]) ? left[i-1] + 1 : 1;
        }
        right[n-1] = 1;
        for (int i = n-2; i >= 0; --i) {
            right[i] = (nums[i] <= nums[i+1]) ? right[i+1] + 1 : 1;
        }
        int ans = 1;
        for (int i = 0; i < n; ++i) ans = max(ans, left[i]); // no replacement
        
        for (int i = 0; i < n; ++i) {
            // replace nums[i] to extend left side
            if (i > 0) ans = max(ans, left[i-1] + 1);
            // replace nums[i] to extend right side
            if (i + 1 < n) ans = max(ans, right[i+1] + 1);
            // replace nums[i] to connect both sides if possible
            if (i > 0 && i + 1 < n && nums[i-1] <= nums[i+1]) {
                ans = max(ans, left[i-1] + 1 + right[i+1]);
            }
        }
        if (ans > n) ans = n;
        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> nums;
    int x;
    // Simple test harness: read numbers until EOF
    while (cin >> x) {
        nums.push_back(x);
    }
    if (nums.empty()) return 0;
    Solution sol;
    cout << sol.longestNonDecreasingSubarray(nums);
    return 0;
}