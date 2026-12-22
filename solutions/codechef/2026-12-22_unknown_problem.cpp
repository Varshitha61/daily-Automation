#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long long> v;
    long long x;
    while (cin >> x) v.push_back(x);
    if (v.empty()) return 0;
    size_t idx = 0;
    size_t total = v.size();
    size_t cases = 0;
    if (total % 3 == 1) {
        cases = v[0];
        idx = 1;
    } else {
        cases = total / 3;
        idx = 0;
    }
    for (size_t t = 0; t < cases && idx + 2 < total; ++t) {
        long long R = v[idx];
        long long O = v[idx + 1];
        long long C = v[idx + 2];
        idx += 3;
        long long maxAdd = (20 - O) * 36;
        if (C + maxAdd > R) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}