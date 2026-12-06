#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<long long, vector<long long>> adj;
        unordered_map<long long, int> indeg, outdeg;
        for (auto &p : pairs) {
            long long u = p[0], v = p[1];
            adj[u].push_back(v);
            outdeg[u]++;
            indeg[v]++;
        }
        long long start = -1;
        for (auto &kv : outdeg) {
            long long node = kv.first;
            int out = kv.second;
            int in = indeg[node];
            if (out - in == 1) {
                start = node;
                break;
            }
        }
        if (start == -1) {
            // pick any node with outgoing edge
            start = pairs[0][0];
        }
        // Hierholzer
        vector<long long> path;
        stack<long long> st;
        st.push(start);
        while (!st.empty()) {
            long long v = st.top();
            if (!adj[v].empty()) {
                long long u = adj[v].back();
                adj[v].pop_back();
                st.push(u);
            } else {
                path.push_back(v);
                st.pop();
            }
        }
        reverse(path.begin(), path.end());
        vector<vector<int>> res;
        for (size_t i = 0; i + 1 < path.size(); ++i) {
            res.push_back({(int)path[i], (int)path[i+1]});
        }
        return res;
    }
};