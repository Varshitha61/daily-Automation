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
                    if (i == m - 1 || j == 0 || j == n - 1) {
                        down[i][j] = 1;
                    } else {
                        down[i][j] = 1 + min({down[i + 1][j - 1], down[i + 1][j], down[i + 1][j + 1]});
                    }
                    ans += max(0, down[i][j] - 1);
                }
            }
        }
        // upwards pyramids (apex at bottom)
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    if (i == 0 || j == 0 || j == n - 1) {
                        up[i][j] = 1;
                    } else {
                        up[i][j] = 1 + min({up[i - 1][j - 1], up[i - 1][j], up[i - 1][j + 1]});
                    }
                    ans += max(0, up[i][j] - 1);
                }
            }
        }
        return ans;
    }
};