#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int S, X, Y, Z;
        cin >> S >> X >> Y >> Z;
        int unused = S - (X + Y);
        if (unused >= Z) {
            cout << 0 << "\n";
        } else if (unused + Y >= Z) {
            cout << 1 << "\n";
        } else {
            cout << 2 << "\n";
        }
    }
    return 0;
}