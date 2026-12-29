#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    if(!(cin >> s)) return 0;
    int n = s.size();
    cout << 3 << "\n";
    cout << "L 2\n";
    cout << "R 2\n";
    cout << "R " << 2*n - 1 << "\n";
    return 0;
}