#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> toggleBulbs(vector<int>& bulbs) {
        vector<bool> on(101, false);
        for (int b : bulbs) {
            on[b] = !on[b];
        }
        vector<int> result;
        for (int i = 1; i <= 100; ++i) {
            if (on[i]) result.push_back(i);
        }
        return result;
    }
};