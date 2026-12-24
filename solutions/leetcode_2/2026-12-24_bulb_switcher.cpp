#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    bool first = true;
    while (cin >> n) {
        long long ans = sqrt((long double)n);
        while ((ans + 1) * (ans + 1) <= n) ++ans;
        while (ans * ans > n) --ans;
        if (!first) cout << '\n';
        first = false;
        cout << ans;
    }
    return 0;
}