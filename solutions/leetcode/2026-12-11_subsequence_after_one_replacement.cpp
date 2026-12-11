#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPossible(string s, string t) {
        int n = s.size(), m = t.size();
        const int INF = m;
        vector<int> pref(n, INF);
        int j = 0;
        for (int i = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j == m) break;
            pref[i] = j;
            ++j;
        }
        if (pref[n - 1] != INF) return true;
        vector<int> suff(n, -1);
        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j < 0) break;
            suff[i] = j;
            --j;
        }
        for (int k = 0; k < n; ++k) {
            int left = (k == 0) ? -1 : pref[k - 1];
            int right = (k == n - 1) ? m : suff[k + 1];
            if (left == INF || right == -1) continue;
            if (left + 1 < right) return true;
        }
        return false;
    }
};