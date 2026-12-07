#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<bool> fed(n, false);
        int ans = 0;
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] != 'H') continue;
            if (fed[i]) continue;
            // try to place bucket at i+1
            if (i + 1 < n && hamsters[i + 1] == '.') {
                ++ans;
                hamsters[i + 1] = 'B'; // mark bucket placed
                fed[i] = true;
                if (i + 2 < n && hamsters[i + 2] == 'H') fed[i + 2] = true;
            }
            // else try i-1
            else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                ++ans;
                hamsters[i - 1] = 'B';
                fed[i] = true;
                if (i - 2 >= 0 && hamsters[i - 2] == 'H') fed[i - 2] = true;
            } else {
                return -1;
            }
        }
        return ans;
    }
};