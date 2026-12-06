#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int, vector<pair<int,int>>> adj;
        unordered_map<int, int> indeg, outdeg;
        adj.reserve(n*2);
        indeg.reserve(n*2);
        outdeg.reserve(n*2);
        for (int i = 0; i < n; ++i) {
            int u = pairs[i][0], v = pairs[i][1];
            adj[u].push_back({v, i});
            outdeg[u]++;
            indeg[v]++;
        }
        int start = -1;
        for (auto &p : outdeg) {
            int node = p.first;
            int diff = outdeg[node] - indeg[node];
            if (diff == 1) { start = node; break; }
        }
        if (start == -1) {
            // Eulerian circuit case
            start = pairs[0][0];
        }
        vector<int> edgeStack;
        vector<int> resultEdges;
        vector<int> nodeStack;
        nodeStack.push_back(start);
        while (!nodeStack.empty()) {
            int v = nodeStack.back();
            auto &vec = adj[v];
            if (!vec.empty()) {
                auto [to, idx] = vec.back();
                vec.pop_back();
                nodeStack.push_back(to);
                edgeStack.push_back(idx);
            } else {
                nodeStack.pop_back();
                if (!edgeStack.empty()) {
                    resultEdges.push_back(edgeStack.back());
                    edgeStack.pop_back();
                }
            }
        }
        reverse(resultEdges.begin(), resultEdges.end());
        vector<vector<int>> ans;
        ans.reserve(n);
        for (int idx : resultEdges) ans.push_back(pairs[idx]);
        return ans;
    }
};