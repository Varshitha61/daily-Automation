#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, s;
    if (!(cin >> m >> s)) return 0;
    if (s == 0) {
        if (m == 1) {
            cout << "0 0\n";
        } else {
            cout << "-1 -1\n";
        }
        return 0;
    }
    if (s > 9 * m) {
        cout << "-1 -1\n";
        return 0;
    }
    // maximum number
    int rem = s;
    string mx;
    for (int i = 0; i < m; ++i) {
        int d = min(9, rem);
        mx.push_back('0' + d);
        rem -= d;
    }
    // minimum number
    rem = s;
    string mn;
    for (int i = 0; i < m; ++i) {
        int min_allowed = (i == 0) ? 1 : 0;
        int d = max(min_allowed, rem - 9 * (m - i - 1));
        if (d > 9) d = 9; // safety, though shouldn't happen
        mn.push_back('0' + d);
        rem -= d;
    }
    cout << mn << ' ' << mx << "\n";
    return 0;
}