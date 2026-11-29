#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n;
        string s;
        cin >> n >> s;
        int cnt0 = 0;
        for (char c : s) if (c == '0') ++cnt0;
        vector<int> idx;
        for (int i = 0; i < n; ++i) {
            char expected = (i < cnt0) ? '0' : '1';
            if (s[i] != expected) idx.push_back(i + 1);
        }
        if (idx.empty()) {
            cout << "Bob\n";
        } else {
            cout << "Alice\n";
            cout << idx.size() << "\n";
            for (size_t i = 0; i < idx.size(); ++i) {
                if (i) cout << ' ';
                cout << idx[i];
            }
            cout << "\n";
        }
    }
    return 0;
}