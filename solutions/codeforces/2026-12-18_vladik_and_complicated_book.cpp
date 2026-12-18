#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if(!(cin >> n >> m)) return 0;
    vector<int> p(n+1);
    for(int i=1;i<=n;i++) cin >> p[i];
    while(m--) {
        int l, r, x;
        cin >> l >> r >> x;
        int val = p[x];
        int cnt = 0;
        for(int i=l;i<=r;i++) if(p[i] < val) cnt++;
        if(l + cnt == x) cout << "Yes\n";
        else cout << "No\n";
    }
    return 0;
}