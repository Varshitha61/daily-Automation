#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        unsigned int N;
        cin >> N;
        unsigned long long fact = 1;
        for (unsigned int i = 2; i <= N; ++i) fact *= i;
        cout << fact;
        if (T) cout << '\n';
    }
    return 0;
}