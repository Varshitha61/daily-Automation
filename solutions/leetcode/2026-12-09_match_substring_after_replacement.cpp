#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        unordered_set<int> mp;
        mp.reserve(mappings.size()*2);
        for (auto &p : mappings) {
            int key = (static_cast<int>(p[0]) << 8) | static_cast<int>(p[1]);
            mp.insert(key);
        }
        for (int i = 0; i + m <= n; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                char a = sub[j];
                char b = s[i + j];
                if (a == b) continue;
                int key = (static_cast<int>(a) << 8) | static_cast<int>(b);
                if (mp.find(key) == mp.end()) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }
        return false;
    }
};