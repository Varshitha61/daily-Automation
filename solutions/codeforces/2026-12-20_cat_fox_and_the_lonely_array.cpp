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
        const int B = 20;
        vector<int> last(B, 0), mx(B, 0);
        for (int i = 1; i <= n; ++i) {
            int x;
            cin >> x;
            for (int b = 0; b < B; ++b) {
                if (x & (1 << b)) {
                    int d = i - last[b];
                    mx[b] = max(mx[b], d);
                    last[b] = i;
                }
            }
        }
        int ans = 0;
        for (int b = 0; b < B; ++b) {
            if (last[b] != 0) {
                int d = (n + 1) - last[b];
                mx[b] = max(mx[b], d);
                ans = max(ans, mx[b]);
            }
        }
        if (ans == 0) ans = 1;
        cout << ans << "\n";
    }
    return 0;
}