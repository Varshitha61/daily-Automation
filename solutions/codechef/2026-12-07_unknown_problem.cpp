#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        long long A, B, X, Y;
        cin >> A >> B >> X >> Y;
        long long D = B - A;
        if (D <= X && D >= -Y) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}