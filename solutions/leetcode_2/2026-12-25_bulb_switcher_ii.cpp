#include <bits/stdc++.h>
using namespace std;

int countStates(int n, int presses) {
    if (presses == 0) return 1;
    if (n == 1) return 2;
    if (n == 2) {
        if (presses == 1) return 3;
        else return 4;
    }
    // n >= 3
    if (presses == 1) return 4;
    if (presses == 2) return 7;
    return 8;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long long> vals;
    long long x;
    while (cin >> x) vals.push_back(x);
    if (vals.empty()) return 0;
    size_t idx = 0;
    // If odd number of values, ignore last.
    while (idx + 1 < vals.size()) {
        int n = (int)vals[idx];
        int presses = (int)vals[idx + 1];
        cout << countStates(n, presses);
        idx += 2;
        if (idx + 1 < vals.size()) cout << "\n";
    }
    return 0;
}