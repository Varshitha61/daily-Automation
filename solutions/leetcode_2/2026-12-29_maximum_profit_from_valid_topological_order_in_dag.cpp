#include <bits/stdc++.h>
using namespace std;

vector<long long> extractLongs(const string& s) {
    vector<long long> res;
    long long num = 0;
    bool inNum = false;
    bool neg = false;
    for (char c : s) {
        if (c == '-' ) {
            neg = true;
        } else if (isdigit(c)) {
            num = num * 10 + (c - '0');
            inNum = true;
        } else {
            if (inNum) {
                res.push_back(neg ? -num : num);
                num = 0;
                inNum = false;
                neg = false;
            }
        }
    }
    if (inNum) res.push_back(neg ? -num : num);
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string line;
    // read n
    long long n = -1;
    while (getline(cin, line)) {
        if (line.empty()) continue;
        auto vals = extractLongs(line);
        if (!vals.empty()) {
            n = vals[0];
            break;
        }
    }
    if (n < 0) return 0;
    // read edges line
    string edgesLine;
    while (getline(cin, edgesLine)) {
        if (!edgesLine.empty()) break;
    }
    // read scores line
    string scoresLine;
    while (getline(cin, scoresLine)) {
        if (!scoresLine.empty()) break;
    }
    // parse edges
    vector<long long> edgeVals = extractLongs(edgesLine);
    vector<pair<int,int>> edges;
    for (size_t i = 0; i + 1 < edgeVals.size(); i += 2) {
        edges.emplace_back((int)edgeVals[i], (int)edgeVals[i+1]);
    }
    // parse scores
    vector<long long> scoreVals = extractLongs(scoresLine);
    vector<int> score(n);
    for (int i = 0; i < n; ++i) score[i] = (int)scoreVals[i];
    // build predecessor masks
    vector<int> preMask(n, 0);
    for (auto &e : edges) {
        int u = e.first, v = e.second;
        preMask[v] |= (1 << u);
    }
    int N = (int)n;
    int totalMask = 1 << N;
    const long long NEG = LLONG_MIN / 4;
    vector<long long> dp(totalMask, NEG);
    dp[0] = 0;
    for (int mask = 0; mask < totalMask; ++mask) {
        if (dp[mask] == NEG) continue;
        int pos = __builtin_popcount((unsigned)mask) + 1;
        for (int i = 0; i < N; ++i) {
            if (mask & (1 << i)) continue;
            if ((preMask[i] & mask) != preMask[i]) continue;
            int nmask = mask | (1 << i);
            long long val = dp[mask] + (long long)score[i] * pos;
            if (val > dp[nmask]) dp[nmask] = val;
        }
    }
    cout << dp[totalMask - 1] << "\n";
    return 0;
}