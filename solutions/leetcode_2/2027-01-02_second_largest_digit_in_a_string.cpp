#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        bool present[10] = {false};
        for (char c : s) {
            if (c >= '0' && c <= '9')
                present[c - '0'] = true;
        }
        int first = -1, second = -1;
        for (int d = 9; d >= 0; --d) {
            if (present[d]) {
                if (first == -1) first = d;
                else if (second == -1) { second = d; break; }
            }
        }
        return second;
    }
};