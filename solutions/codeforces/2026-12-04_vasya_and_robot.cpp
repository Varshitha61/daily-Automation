#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long l, r, Ql, Qr;
    if(!(cin >> n >> l >> r >> Ql >> Qr)) return 0;
    vector<long long> w(n+1);
    for(int i=1;i<=n;i++) cin >> w[i];
    vector<long long> pref(n+1,0);
    for(int i=1;i<=n;i++) pref[i]=pref[i-1]+w[i];
    long long total = pref[n];
    long long ans = LLONG_MAX;
    for(int k=0;k<=n;k++){
        long long leftSum = pref[k];
        long long rightSum = total - leftSum;
        long long extraLeft = 0, extraRight = 0;
        if(2LL*k > n){
            extraLeft = 2LL*k - n - 1;
        }
        if(2LL*k < n){
            extraRight = n - 2LL*k - 1;
        }
        long long cur = leftSum * l + rightSum * r + extraLeft * Ql + extraRight * Qr;
        ans = min(ans, cur);
    }
    cout << ans << "\n";
    return 0;
}