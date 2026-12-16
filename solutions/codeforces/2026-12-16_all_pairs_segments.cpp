#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n, q;
        cin >> n >> q;
        vector<long long> x(n);
        for (int i = 0; i < n; ++i) cin >> x[i