#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        long long X, Y, Z;
        cin >> X >> Y >> Z;
        long long total = X * Y;
        if (Z * 2 > total) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}