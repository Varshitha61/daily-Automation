#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n;
        cin >> n;
        vector<int> p(n);
        for (int i = 0; i < n; ++i) cin >> p[i];
        if (n == 1) {
            cout << p[0] << "\n";
            continue;
        }
        // find position (1-indexed) of maximum element among positions 2..n
        int pos = 1; // zero-indexed
        for (int i = 1; i < n; ++i) {
            if (p[i] > p[pos]) pos = i;
        }
        // pos is index of first element of resulting permutation
        // Build best B from prefix [0..pos-1)
        int prefLen = pos; // number of elements before pos
        vector<int> bestB;
        for (int l = 0; l < prefLen; ++l) { // l is start index of suffix to reverse (0..prefLen-1)
            vector<int> B;
            // reverse segment [l, prefLen-1]
            for (int i = prefLen - 1; i >= l; --i) B.push_back(p[i]);
            // then the remaining prefix [0, l-1]
            for (int i = 0; i < l; ++i) B.push_back(p[i]);
            if (bestB.empty() || B > bestB) bestB.swap(B);
        }
        // construct answer: suffix from pos to end, then bestB
        vector<int> ans;
        for (int i = pos; i < n; ++i) ans.push_back(p[i]);
        ans.insert(ans.end(), bestB.begin(), bestB.end());
        for (int i = 0; i < n; ++i) {
            if (i) cout << ' ';
            cout << ans[i];
        }
        cout << "\n";
    }
    return 0;
}