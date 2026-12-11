#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, m;
    if (!(cin >> n >> m)) return 0;
    if (n == 0) {
        if (m > 2) {
            cout << -1;
            return 0;
        }
        cout << string(m, '1');
        return 0;
    }
    if (m < n - 1 || m > 2 * (n + 1)) {
        cout << -1;
        return 0;
    }
    string res;
    while (n > 0 || m > 0) {
        if (n == 0) {
            // only ones left, at most 2
            if (m == 2) res += "11";
            else if (m == 1) res += "1";
            m = 0;
            continue;
        }
        if (m > n) {
            if (m > n + 1) {
                // place "110"
                res += "110";
                m -= 2;
                n -= 1;
            } else {
                // place "10"
                res += "10";
                m -= 1;
                n -= 1;
            }
        } else {
            // m <= n
            if (m > 0) {
                res += "01";
                m -= 1;
                n -= 1;
            } else {
                // only zeros left, but zeros cannot be adjacent, so they must be isolated by previous ones
                res += "0";
                n -= 1;
            }
        }
    }
    cout << res;
    return 0;
}