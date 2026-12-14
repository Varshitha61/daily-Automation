#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> down(m, vector<int>(n, 0));
        vector<vector<int>> up(m, vector<int>(n, 0));
        long long ans = 0;
        // downwards pyramids (apex at top)
        for (int i = m - 1; i >= 0; --i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    int left = (j > 0) ? down[i + 1][j - 1] : 0;
                    int mid  = (i + 1 < m) ? down[i + 1][j] : 0;
                    int right= (j + 1 < n) ? down[i + 1][j + 1] : 0;
                    down[i][j] = 1 + min({left, mid, right});
                    if (down[i][j] >= 2) ans += down[i][j] - 1;
                }
            }
        }
        // upwards pyramids (apex at bottom)
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    int left = (j > 0) ? up[i - 1][j - 1] : 0;
                    int mid  = (i > 0) ? up[i - 1][j] : 0;
                    int right= (j + 1 < n) ? up[i - 1][j + 1] : 0;
                    up[i][j] = 1 + min({left, mid, right});
                    if (up[i][j] >= 2) ans += up[i][j] - 1;
                }
            }
        }
        return ans;
    }
};