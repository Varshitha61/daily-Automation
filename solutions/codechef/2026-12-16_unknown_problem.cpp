#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        long long X, Y;
        cin >> X >> Y;
        long long score1 = max(0LL, 500LL - 2LL * X) + max(0LL, 1000LL - 4LL * (X + Y));
        long long score2 = max(0LL, 1000LL - 4LL * Y) + max(0LL, 500LL - 2LL * (X + Y));
        cout << max(score1, score2) << "\n";
    }
    return 0;
}