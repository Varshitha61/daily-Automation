#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        long long N, X;
        cin >> N >> X;
        if (X >= N) {
            cout << 0 << "\n";
        } else {
            long long need = N - X;
            long long packets = (need + 3) / 4;
            cout << packets << "\n";
        }
    }
    return 0;
}