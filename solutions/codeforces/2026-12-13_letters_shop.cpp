#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if(!(cin >> n)) return 0;
    string s;
    cin >> s;
    vector<int> pos[26];
    for (int i = 0; i < n; ++i) {
        pos[s[i]-'a'].push_back(i+1); // 1-indexed length
    }
    int m;
    cin >> m;
    while (m--) {
        string t;
        cin >> t;
        int need[26] = {0};
        for (char ch : t) need[ch-'a']++;
        int ans = 0;
        for (int c = 0; c < 26; ++c) {
            if (need[c] > 0) {
                ans = max(ans, pos[c][need[c]-1]);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}