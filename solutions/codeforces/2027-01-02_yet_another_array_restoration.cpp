#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n, x, y;
        cin >> n >> x >> y;
        int diff = y - x;
        int best_d = diff;
        int best_t = 0;
        for (int d = 1; d <= diff; ++d) {
            if (diff % d) continue;
            int m = diff / d; // steps from x to y
            int k = (x - 1) / d; // max steps we can go down from x staying positive
            if (m > n - 1) continue; // cannot fit within n
            int max_t = min(k, n - 1 - m);
            if (max_t < 0) continue;
            best_d = d;
            best_t = max_t;
            break; // smallest d found
        }
        int start = x - best_t * best_d;
        for (int i = 0; i < n; ++i) {
            if (i) cout << ' ';
            cout << start + i * best_d;
        }
        cout << "\n";
    }
    return 0;
}