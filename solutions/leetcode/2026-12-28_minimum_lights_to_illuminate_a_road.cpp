#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minAdditionalBulbs(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int,int>> segs;
        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                segs.emplace_back(l, r);
            }
        }
        sort(segs.begin(), segs.end());
        vector<pair<int,int>> merged;
        for (auto &p : segs) {
            if (merged.empty() || p.first > merged.back().second + 1) {
                merged.push_back(p);
            } else {
                merged.back().second = max(merged.back().second, p.second);
            }
        }
        long long ans = 0;
        int curPos = 0;
        auto cover_gap = [&](int l, int r) {
            int cur = l;
            while (cur <= r) {
                int p = min(cur + 1, n - 1);
                ++ans;
                cur = p + 2;
            }
        };
        for (auto &iv : merged) {
            if (curPos < iv.first) {
                cover_gap(curPos, iv.first - 1);
            }
            curPos = iv.second + 1;
        }
        if (curPos <= n - 1) cover_gap(curPos, n - 1);
        return (int)ans;
    }
};