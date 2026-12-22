#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletions(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;
        vector<int> counts;
        for (int f : freq) if (f > 0) counts.push_back(f);
        if ((int)counts.size() <= k) return 0;
        sort(counts.begin(), counts.end(), greater<int>());
        int deletions = 0;
        for (size_t i = k; i < counts.size(); ++i) deletions += counts[i];
        return deletions;
    }
};