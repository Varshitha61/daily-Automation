#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    struct DSU {
        vector<int> parent, rankv;
        DSU(int n): parent(n), rankv(n,0) {
            iota(parent.begin(), parent.end(), 0);
        }
        int find(int x) {
            if (parent[x]==x) return x;
            return parent[x]=find(parent[x]);
        }
        void unite(int a, int b) {
            a=find(a); b=find(b);
            if (a==b) return;
            if (rankv[a]<rankv[b]) swap(a,b);
            parent[b]=a;
            if (rankv[a]==rankv[b]) rankv[a]++;
        }
    };
    
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> res;
        for (auto &req: requests) {
            int u=req[0], v=req[1];
            int ru=dsu.find(u), rv=dsu.find(v);
            if (ru==rv) {
                res.push_back(true);
                continue;
            }
            bool ok=true;
            for (auto &r: restrictions) {
                int x=r[0], y=r[1];
                int rx=dsu.find(x), ry=dsu.find(y);
                if ((rx==ru && ry==rv) || (rx==rv && ry==ru)) {
                    ok=false;
                    break;
                }
            }
            if (ok) {
                dsu.unite(ru, rv);
                res.push_back(true);
            } else {
                res.push_back(false);
            }
        }
        return res;
    }
};