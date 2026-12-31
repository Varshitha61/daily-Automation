#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n + 2);
    for (int i = 1; i <= n; ++i) cin >> a[i];
    vector<int> L(n + 2, 1), R(n + 2, 1);
    for (int i = 2; i <= n; ++i) {
        if (a[i] > a[i - 1]) L[i] = L[i - 1] + 1;
        else L[i] = 1;
    }
    for (int i = n - 1; i >= 1; --i) {
        if (a[i] < a[i + 1]) R[i] = R[i + 1] + 1;
        else R[i] = 1;
    }
    int ans = 1;
    for (int i = 1; i <= n; ++i) ans = max(ans, L[i]); // no removal
    for (int i = 2; i <= n - 1; ++i) {
        if (a[i + 1] > a[i - 1]) {
            ans = max(ans, L[i - 1] + R[i + 1]);
        }
    }
    cout << ans << "\n";
    return 0;
}