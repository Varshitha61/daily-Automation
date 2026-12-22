#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if(!(cin >> n >> m)) return 0;
    vector<int> a(n), b(m);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
    int max_a = *max_element(a.begin(), a.end());
    int min_a = *min_element(a.begin(), a.end());
    int min_b = *min_element(b.begin(), b.end());
    int v = max(max_a, 2 * min_a);
    if (v < min_b) cout << v << "\n";
    else cout << -1 << "\n";
    return 0;
}