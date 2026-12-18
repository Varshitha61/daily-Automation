#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefNum(n), prefCost(n);
        for (int i = 0; i < n; ++i) {
            prefNum[i] = nums[i] + (i ? prefNum[i-1] : 0);
            prefCost[i] = cost[i] + (i ? prefCost[i-1] : 0);
        }
        const long long INF = (1LL<<62);
        vector<vector<long long>> dp(n, vector<long long>(n+1, INF));
        for (int i = 0; i < n; ++i) {
            dp[i][1] = (prefNum[i] + (long long)k) * prefCost[i];
        }