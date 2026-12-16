#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long k;
    if (!(cin >> n >> k)) return 0;
    vector<long long> x(n);
    for (int i = 0; i < n; ++i) cin >> x[i];
    int rides = 0;
    int i = 0;
    while (i < n - 1) {
        // find farthest j such that x[j] - x[i] <= k
        int lo = i + 1, hi = n - 1, best = i;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            if (x[mid] - x[i] <= k) {
                best = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }
        if (best == i) {
            cout << -1 << "\n";
            return 0;
        }
        ++rides;
        i = best;
    }
    cout << rides << "\n";
    return 0;
}