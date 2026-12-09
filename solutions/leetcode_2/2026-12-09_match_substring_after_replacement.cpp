#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        const int MAXC = 128;
        vector<bitset<MAXC>> allow(MAXC);
        for (auto &p : mappings) {
            if (p.size() != 2) continue;
            char oldc = p[0], newc = p[1];
            allow[(int)oldc].set((int)newc);
        }
        int n = s.size(), m = sub.size();
        if (m > n) return false;
        for (int i = 0; i <= n - m; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                char cs = s[i + j];
                char csub = sub[j];
                if (cs == csub) continue;
                if (!allow[(int)csub].test((int)cs)) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }
        return false;
    }
};