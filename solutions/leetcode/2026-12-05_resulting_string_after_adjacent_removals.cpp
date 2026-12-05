#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeAdjacent(string s) {
        vector<char> st;
        st.reserve(s.size());
        for (char c : s) {
            if (!st.empty()) {
                char p = st.back();
                int diff = abs(p - c);
                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return string(st.begin(), st.end());
    }
};