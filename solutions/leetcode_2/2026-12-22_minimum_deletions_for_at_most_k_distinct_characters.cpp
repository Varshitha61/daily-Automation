#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletions(string s, int k) {
        int n = s.size();
        int freq[26] = {0};
        for (char c : s) freq[c - 'a']++;
        vector<int> counts;
        for (int i = 0; i < 26; ++i) if (freq[i] > 0) counts.push_back(freq[i]);
        if ((int)counts.size() <= k) return 0;
        sort(counts.begin(), counts.end(), greater<int>());
        int keep = 0;
        for (int i = 0; i < k; ++i) keep += counts[i];
        return n - keep;
    }
};