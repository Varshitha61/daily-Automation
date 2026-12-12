#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumProduct(vector<int>& nums) {
        const long long M = 100000LL;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long cand1 = 1LL * nums[n-1] * nums[n-2] * nums[n-3];
        long long cand2 = 1LL * nums[0] * nums[1] * nums[n-1];
        long long original_max = max(cand1, cand2);
        
        long long max_abs1 = 0, max_abs2 = 0;
        for (int x : nums) {
            long long a = llabs((long long)x);
            if (a > max_abs1) {
                max_abs2 = max_abs1;
                max_abs1 = a;
            } else if (a > max_abs2) {
                max_abs2 = a;
            }
        }
        long long pair_abs = max_abs1 * max_abs2;
        long long with_replacement = M * pair_abs;
        return max(original_max, with_replacement);
    }
};