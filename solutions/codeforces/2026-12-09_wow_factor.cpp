#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    if (!(cin >> s)) return 0;
    int n = s.size();
    vector<long long> pref(n, 0);
    long long total = 0;
    for (int i = 1; i < n; ++i) {
        pref[i] = pref[i-1];
        if (s[i] == 'v' && s[i-1] == 'v') {
            ++pref[i];
            ++total;
        }
    }
    long long ans = 0;
    for (int i = 0; i < n; ++i) {
        if (s[i] == 'o') {
            long long left = (i > 0) ? pref[i-1] : 0;
            long long right = total - pref[i];
            ans += left * right;
        }
    }
    cout << ans << "\n";
    return 0;
}