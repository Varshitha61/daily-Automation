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
        vector<int> a(n);
        for (int &x : a) cin >> x;
        unordered_map<int, long long> total;
        unordered_map<int, int> cnt;
        total.reserve(n * 30);
        cnt.reserve(n * 30);
        for (int x0 : a) {
            int x = x0;
            long long steps = 0;
            while (true) {
                total[x] += steps;
                cnt[x] += 1;
                if (x == 1) break;
                if (x % 2 == 0) {
                    x /= 2;
                    steps += 1;
                } else {
                    x = (x + 1) / 2;
                    steps += 2;
                }
            }
        }
        long long ans = LLONG_MAX;
        for (auto &p : cnt) {
            if (p.second == n) {
                ans = min(ans, total[p.first]);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}