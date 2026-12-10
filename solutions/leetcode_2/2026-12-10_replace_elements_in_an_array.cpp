#include <bits/stdc++.h>
using namespace std;

vector<int> parseInts(const string& s) {
    vector<int> res;
    long long cur = 0;
    bool in = false;
    for (char c : s) {
        if (c >= '0' && c <= '9') {
            cur = cur * 10 + (c - '0');
            in = true;
        } else {
            if (in) {
                res.push_back((int)cur);
                cur = 0;
                in = false;
            }
        }
    }
    if (in) res.push_back((int)cur);
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string line1, line2;
    bool firstOutput = true;
    while (true) {
        // read nums line
        line1.clear();
        while (getline(cin, line1)) {
            if (!line1.empty()) break;
        }
        if (line1.empty()) break; // EOF
        // read operations line
        line2.clear();
        while (getline(cin, line2)) {
            if (!line2.empty()) break;
        }
        if (line2.empty()) break; // incomplete test case

        vector<int> nums = parseInts(line1);
        vector<int> opVals = parseInts(line2);
        vector<pair<int,int>> ops;
        for (size_t i = 0; i + 1 < opVals.size(); i += 2)
            ops.emplace_back(opVals[i], opVals[i+1]);

        unordered_map<int,int> pos;
        pos.reserve(nums.size()*2);
        for (int i = 0; i < (int)nums.size(); ++i) pos[nums[i]] = i;

        for (auto &p : ops) {
            int x = p.first, y = p.second;
            int idx = pos[x];
            nums[idx] = y;
            pos.erase(x);
            pos[y] = idx;
        }

        // output
        if (!firstOutput) cout << '\n';
        firstOutput = false;
        cout << '[';
        for (size_t i = 0; i < nums.size(); ++i) {
            if (i) cout << ',';
            cout << nums[i];
        }
        cout << ']';
    }
    return 0;
}