#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if (!(cin >> n >> m)) return 0;
    vector<long long> a(n), b(m);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < m; ++i) cin >> b[i];
    long long ans = 0;
    int j = 0;
    for (int i = 0; i < n; ++i) {
        while (j + 1 < m && llabs(b[j + 1] - a[i]) <= llabs(b[j] - a[i])) {
            ++j;
        }
        long long dist = llabs(b[j] - a[i]);
        ans = max(ans, dist);
    }
    cout << ans << "\n";
    return 0;
}