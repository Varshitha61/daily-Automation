#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    struct DSU {
        vector<int> parent, sz;
        DSU(int n): parent(n), sz(n,1) {
            iota(parent.begin(), parent.end(), 0);
        }
        int find(int x) {
            if (parent[x]==x) return x;
            return parent[x]=find(parent[x]);
        }
        void unite(int a, int b) {
            a=find(a); b=find(b);
            if (a==b) return;
            if (sz[a]<sz[b]) swap(a,b);
            parent[b]=a;
            sz[a]+=sz[b];
        }
    };
    
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;
        for (auto &req: requests) {
            int u=req[0], v=req[1];
            int ru=dsu.find(u), rv=dsu.find(v);
            if (ru==rv) {
                ans.push_back(true);
                continue;
            }
            bool ok=true;
            for (auto &r: restrictions) {
                int x=r[0], y=r[1];
                int rx=dsu.find(x), ry=dsu.find(y);
                // if after merging ru and rv, x and y would be in same component
                // this happens when (rx==ru && ry==rv) or (rx==rv && ry==ru)
                if ((rx==ru && ry==rv) || (rx==rv && ry==ru)) {
                    ok=false;
                    break;
                }
            }
            if (ok) {
                dsu.unite(ru, rv);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }
        return ans;
    }
};