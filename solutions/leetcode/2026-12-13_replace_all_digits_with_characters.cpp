#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < (int)s.size(); i += 2) {
            int shift = s[i] - '0';
            s[i] = char(s[i - 1] + shift);
        }
        return s;
    }
};