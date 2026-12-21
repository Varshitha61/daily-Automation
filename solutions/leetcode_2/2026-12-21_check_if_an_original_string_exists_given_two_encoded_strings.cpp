#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string s1, s2;
    int n1, n2;
    unordered_set<long long> memo;
    const int OFFSET = 2000; // enough to shift diff (range approx -2000..2000)

    long long encodeKey(int i, int j, int diff) {
        return ((long long)i << 40) | ((long long)j << 20) | (diff + OFFSET);
    }

    bool dfs(int i, int j, int diff) {
        long long key = encodeKey(i, j, diff);
        if (memo.count(key)) return false;
        if (i == n1 && j == n2) return diff == 0;
        // handle pending diff
        if (diff > 0) { // s1 has extra letters to match with s2
            if (j < n2) {
                if (isdigit(s2[j])) {
                    int val = 0, nj = j;
                    while (nj < n2 && isdigit(s2[nj])) {
                        val = val * 10 + (s2[nj] - '0');
                        ++nj;
                    }
                    if (dfs(i, nj, diff - val)) return true;
                } else {
                    if (dfs(i, j + 1, diff - 1)) return true;
                }
            }
        } else if (diff < 0) { // s2 has extra letters to match with s1
            if (i < n1) {
                if (isdigit(s1[i])) {
                    int val = 0, ni = i;
                    while (ni < n1 && isdigit(s1[ni])) {
                        val = val * 10 + (s1[ni] - '0');
                        ++ni;
                    }
                    if (dfs(ni, j, diff + val)) return true;
                } else {
                    if (dfs(i + 1, j, diff + 1)) return true;
                }
            }
        } else { // diff == 0
            // try consuming digit from s1
            if (i < n1 && isdigit(s1[i])) {
                int val = 0, ni = i;
                while (ni < n1 && isdigit(s1[ni])) {
                    val = val * 10 + (s1[ni] - '0');
                    ++ni;
                }
                if (dfs(ni, j, diff + val)) return true;
            }
            // try consuming digit from s2
            if (j < n2 && isdigit(s2[j])) {
                int val = 0, nj = j;
                while (nj < n2 && isdigit(s2[nj])) {
                    val = val * 10 + (s2[nj] - '0');
                    ++nj;
                }
                if (dfs(i, nj, diff - val)) return true;
            }
            // match letters
            if (i < n1 && j < n2 && isalpha(s1[i]) && isalpha(s2[j])) {
                if (s1[i] == s2[j]) {
                    if (dfs(i + 1, j + 1, 0)) return true;
                }
            }
        }
        memo.insert(key);
        return false;
    }

    bool possiblyEquals(string s1_, string s2_) {
        s1 = s1_; s2 = s2_;
        n1 = s1.size(); n2 = s2.size();
        memo.clear();
        return dfs(0, 0, 0);
    }
};