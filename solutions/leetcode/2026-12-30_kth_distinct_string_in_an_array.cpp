#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for (const auto& s : arr) ++freq[s];
        int cnt = 0;
        for (const auto& s : arr) {
            if (freq[s] == 1) {
                ++cnt;
                if (cnt == k) return s;
            }
        }
        return "";
    }
};