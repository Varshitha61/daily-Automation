#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n, m;
        long long h;
        cin >> n >> m >> h;
        vector<int> solved(n);
        vector<long long> penalty(n);
        for (int i = 0; i < n; ++i) {
            vector<int> a(m);
            for (int j = 0; j < m; ++j) cin >> a[j];
            sort(a.begin(), a.end());
            long long cur = 0;
            long long pen = 0;
            int cnt = 0;
            for (int t : a) {
                if (cur + t > h) break;
                cur += t;
                pen += cur;
                ++cnt;
            }
            solved[i] = cnt;
            penalty[i] = pen;
        }
        int rank = 1;
        int rs = solved[0];
        long long rp = penalty[0];
        for (int i = 1; i < n; ++i) {
            if (solved[i] > rs) ++rank;
            else if (solved[i] == rs && penalty[i] < rp) ++rank;
        }
        cout << rank << "\n";
    }
    return 0;
}