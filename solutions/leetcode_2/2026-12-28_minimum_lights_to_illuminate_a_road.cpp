#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minAdditionalBulbs(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l] += 1;
                if (r + 1 < n) diff[r + 1] -= 1;
            }
        }
        vector<char> covered(n, 0);
        int cur = 0;
        for (int i = 0; i < n; ++i) {
            cur += diff[i];
            covered[i] = (cur > 0);
        }
        int ans = 0;
        int i = 0;
        while (i < n) {
            if (covered[i]) {
                ++i;
                continue;
            }
            int pos = min(i + 1, n - 1); // place bulb here
            ++ans;
            i = pos + 2; // next index after coverage
        }
        return ans;
    }
};