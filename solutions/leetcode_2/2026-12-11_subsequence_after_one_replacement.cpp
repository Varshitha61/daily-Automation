#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPossible(string s, string t) {
        int n = s.size(), m = t.size();
        if (n == 1) return true; // can replace to any char present in t (t non-empty)
        vector<int> pref(n, -1), suff(n, -1);
        // prefix matches
        int j = 0;
        for (int i = 0; i < n && j < m; ++i) {
            while (j < m && t[j] != s[i]) ++j;
            if (j == m) break;
            pref[i] = j;
            ++j;
        }
        // if original s is subsequence
        if (pref[n-1] != -1) return true;
        // suffix matches
        j = m - 1;
        for (int i = n - 1; i >= 0 && j >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) --j;
            if (j < 0) break;
            suff[i] = j;
            --j;
        }
        // try replacing each position
        for (int i = 0; i < n; ++i) {
            bool ok = true;
            if (i > 0 && pref[i - 1] == -1) ok = false;
            if (i < n - 1 && suff[i + 1] == -1) ok = false;
            if (!ok) continue;
            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];
            if (left < right) return true;
        }
        return false;
    }
};