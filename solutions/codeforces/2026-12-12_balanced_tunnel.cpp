#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    if(!(cin >> n)) return 0;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin >> a[i];
    vector<int> b(n);
    for(int i=0;i<n;i++) cin >> b[i];
    vector<int> posExit(n+1);
    for(int i=0;i<n;i++) posExit[b[i]] = i;
    long long fined = 0;
    int maxExit = -1;
    for(int car : a){
        int exitPos = posExit[car];
        if(exitPos > maxExit){
            maxExit = exitPos;
        }else{
            ++fined;
        }
    }
    cout << fined << "\n";
    return 0;
}