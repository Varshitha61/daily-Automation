#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if(!(cin >> N)) return 0;
    long long cum1 = 0, cum2 = 0;
    int bestWinner = 0;
    long long bestLead = 0;
    for (int i = 0; i < N; ++i) {
        long long s, t;
        cin >> s >> t;
        cum1 += s;
        cum2 += t;
        long long diff = cum1 - cum2;
        if (diff > 0) {
            if (diff > bestLead) {
                bestLead = diff;
                bestWinner = 1;
            }
        } else {
            long long lead = -diff;
            if (lead > bestLead) {
                bestLead = lead;
                bestWinner = 2;
            }
        }
    }
    cout << bestWinner << ' ' << bestLead << '\n';
    return 0;
}