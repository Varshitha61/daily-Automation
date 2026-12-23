#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        const int n = s.size();
        vector<int> last(26, -1);
        long long ans = 0;
        for (int i = 0; i < n; ++i) {
            int c = s[i] - 'a';
            long long left = i - last[c];
            long long right = n - i;
            ans += left * right;
            last[c] = i;
        }
        return ans;
    }
};