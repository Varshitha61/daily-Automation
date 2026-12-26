#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    if(!(cin >> T)) return 0;
    while (T--) {
        int n;
        cin >> n;
        vector<pair<int,int>> edges(n);
        vector<int> cnt(n+1,0);
        bool ok = true;
        for (int i=0;i<n;i++) {
            int a,b;
            cin >> a >> b;
            edges[i]={a,b};
            if (a==b) ok = false;
            cnt[a]++; cnt[b]++;
        }
        for (int i=1;i<=n;i++) if (cnt[i]!=2) ok = false;
        if (!ok) {
            cout << "NO\n";
            continue;
        }
        vector<vector<pair<int,int>>> adj(n+1);
        for (int i=0;i<n;i++) {
            int a=edges[i].first, b=edges[i].second;
            adj[a].push_back({b,i});
            adj[b].push_back({a,i});
        }
        vector<char> vis(n+1,0);
        for (int v=1; v<=n && ok; v++) if (!vis[v]) {
            int sz=0;
            stack<int> st;
            st.push(v);
            vis[v]=1;
            while(!st.empty()){
                int cur=st.top(); st.pop();
                sz++;
                for(auto &pr: adj[cur]){
                    int to=pr.first;
                    if(!vis[to]){
                        vis[to]=1;
                        st.push(to);
                    }
                }
            }
            if (sz%2==1) ok=false;
        }
        cout << (ok?"YES":"NO") << '\n';
    }
    return 0;
}