#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, t;
    if (!(cin >> n >> m >> t)) return 0;
    const int MAX = 30;
    long long C[MAX + 1][MAX + 1] = {};
    for (int i = 0; i <= MAX; ++i) {
        C[i][0] = C[i][i] = 1;
        for (int j = 1; j < i; ++j) {
            C[i][j] = C[i-1][j-1] + C[i-1][j];
        }
    }
    long long ans = 0;
    for (int boys = 4; boys <= min(n, t - 1); ++boys) {
        int girls = t - boys;
        if (girls < 1 || girls > m) continue;
        ans += C[n][boys] * C[m][girls];
    }
    cout << ans << "\n";
    return 0;
}