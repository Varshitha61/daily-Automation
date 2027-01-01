#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if(!(cin >> n)) return 0;
    vector<long long> p(n);
    for(int i=0;i<n;i++) cin >> p[i];
    long long a,b,c,d,e;
    cin >> a >> b >> c >> d >> e;
    vector<long long> cost = {a,b,c,d,e};
    vector<long long> cnt(5,0);
    long long total = 0;
    for(int i=0;i<n;i++){
        total += p[i];
        while(total >= a){
            for(int j=4;j>=0;--j){
                if(cost[j] <= total){
                    total -= cost[j];
                    cnt[j]++;
                    break;
                }
            }
        }
    }
    for(int i=0;i<5;i++){
        if(i) cout << ' ';
        cout << cnt[i];
    }
    cout << "\n" << total << "\n";
    return 0;
}