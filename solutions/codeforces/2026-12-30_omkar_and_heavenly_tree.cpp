#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n, m;
        cin >> n >> m;
        vector<char> isB(n + 1, 0);
        for (int i = 0; i < m; ++i) {
            int a, b, c;
            cin >> a >> b >> c;
            isB[b] = 1;
        }
        int root = 1;
        while (root <= n && isB[root]) ++root;
        // root must exist because m < n
        for (int i = 1; i <= n; ++i) {
            if (i == root) continue;
            cout << root << ' ' << i << '\n';
        }
    }
    return 0;
}