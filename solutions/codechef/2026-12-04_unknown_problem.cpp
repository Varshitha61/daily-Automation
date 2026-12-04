#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int N;
        cin >> N;
        string deck = (N <= 15) ? "Lower" : "Upper";
        int pos = (N - 1) % 5; // 0-indexed position in a group of 5
        string type = (pos == 2) ? "Single" : "Double";
        cout << deck << ' ' << type;
        if (T) cout << '\n';
    }
    return 0;
}