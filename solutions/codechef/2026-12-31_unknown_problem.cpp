#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        long long a,b,c;
        cin >> a >> b >> c;
        // Find median
        long long ans;
        if ((a >= b && a <= c) || (a >= c && a <= b)) ans = a;
        else if ((b >= a && b <= c) || (b >= c && b <= a)) ans = b;
        else ans = c;
        cout << ans;
        if (T) cout << '\n';
    }
    return 0;
}