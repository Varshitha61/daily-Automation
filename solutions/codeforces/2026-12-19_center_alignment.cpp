#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<string> lines;
    string s;
    while (getline(cin, s)) {
        lines.push_back(s);
    }
    if (lines.empty()) return 0;
    cout << lines[0] << "\n";
    if (lines.size() == 1) return 0;
    vector<string> body(lines.begin() + 1, lines.end());
    size_t maxlen = 0;
    for (auto &ln : body) maxlen = max(maxlen, ln.size());
    string border(maxlen + 2, '*');
    cout << border << "\n";
    bool toggle = false; // false -> left smaller for odd extra
    for (auto &ln : body) {
        size_t len = ln.size();
        size_t extra = maxlen - len;
        size_t left = extra / 2;
        size_t right = extra - left;
        if (extra % 2 == 1) {
            if (toggle) {
                left = extra - extra / 2; // ceil
                right = extra / 2;        // floor
            } else {
                left = extra / 2;         // floor
                right = extra - left;     // ceil
            }
            toggle = !toggle;
        }
        cout << '*' << string(left, ' ') << ln << string(right, ' ') << "*\n";
    }
    cout << border << "\n";
    return 0;
}