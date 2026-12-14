#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];
        long long ans = 0;
        int i = 0;
        while (i < n) {
            if (a[i] == 0) { ++i; continue; }
            long long sum = 0;
            long long maxOdd = 0;
            int len = 0;
            while (i < n && a[i] > 0) {
                sum += a[i];
                if (len % 2 == 0) // relative odd position (1-based)
                    maxOdd = max(maxOdd, a[i]);
                ++len;
                ++i;
            }
            if (len % 2 == 0) ans += 2 * sum;
            else ans += 2 * sum - maxOdd;
        }
        cout << ans << '\n';
    }
    return 0;
}