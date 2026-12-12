#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumProduct(vector<int>& nums) {
        const long long M = 100000LL;
        long long max1 = LLONG_MIN, max2 = LLONG_MIN, max3 = LLONG_MIN;
        long long min1 = LLONG_MAX, min2 = LLONG_MAX;
        long long abs1 = -1, abs2 = -1; // top two absolute values
        
        for (int x : nums) {
            long long v = x;
            // update max three
            if (v > max1) { max3 = max2; max2 = max1; max1 = v; }
            else if (v > max2) { max3 = max2; max2 = v; }
            else if (v > max3) { max3 = v; }
            // update min two
            if (v < min1) { min2 = min1; min1 = v; }
            else if (v < min2) { min2 = v; }
            // update top two abs
            long long a = llabs(v);
            if (a > abs1) { abs2 = abs1; abs1 = a; }
            else if (a > abs2) { abs2 = a; }
        }
        
        long long original = max(max1*max2*max3, min1*min2*max1);
        long long pairAbsProd = abs1 * abs2;
        long long withReplace = M * pairAbsProd;
        return max(original, withReplace);
    }
};