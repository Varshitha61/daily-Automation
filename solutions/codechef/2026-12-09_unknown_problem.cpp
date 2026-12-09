#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int A, B, C, D;
        cin >> A >> B >> C >> D;
        if (A + C == 180 && B + D == 180) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}