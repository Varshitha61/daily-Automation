#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> res;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (land[i][j] == 1) {
                    int c = j;
                    while (c + 1 < n && land[i][c + 1] == 1) ++c;
                    int r = i;
                    bool canExpand = true;
                    while (r + 1 < m && canExpand) {
                        for (int k = j; k <= c; ++k) {
                            if (land[r + 1][k] != 1) { canExpand = false; break; }
                        }
                        if (canExpand) ++r;
                    }
                    // clear rectangle
                    for (int x = i; x <= r; ++x)
                        for (int y = j; y <= c; ++y)
                            land[x][y] = 0;
                    res.push_back({i, j, r, c});
                }
            }
        }
        return res;
    }
};