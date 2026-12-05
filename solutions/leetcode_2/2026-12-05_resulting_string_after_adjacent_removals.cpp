#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool consecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
    string remove(string s) {
        vector<char> st;
        st.reserve(s.size());
        for (char c : s) {
            if (!st.empty() && consecutive(st.back(), c)) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        return string(st.begin(), st.end());
    }
};