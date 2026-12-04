#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstMatchingChar(string s) {
        int n = s.size();
        for (int i = 0; i < n; ++i) {
            if (s[i] == s[n - i - 1]) return i;
        }
        return -1;
    }
};