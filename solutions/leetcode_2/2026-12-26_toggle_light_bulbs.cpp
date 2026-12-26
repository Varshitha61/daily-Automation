#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string input, line;
    while (getline(cin, line)) {
        input += line;
    }
    vector<int> bulbs;
    int num = 0;
    bool inNum = false;
    for (char c : input) {
        if (isdigit(c)) {
            num = num * 10 + (c - '0');
            inNum = true;
        } else {
            if (inNum) {
                bulbs.push_back(num);
                num = 0;
                inNum = false;
            }
        }
    }
    if (inNum) bulbs.push_back(num);
    bool on[101] = {false};
    for (int b : bulbs) {
        if (b >= 1 && b <= 100) on[b] = !on[b];
    }
    vector<int> result;
    for (int i = 1; i <= 100; ++i) if (on[i]) result.push_back(i);
    cout << '[';
    for (size_t i = 0; i < result.size(); ++i) {
        if (i) cout << ',';
        cout << result[i];
    }
    cout << ']';
    return 0;
}