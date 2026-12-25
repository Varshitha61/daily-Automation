#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    if (!(cin >> n >> k)) return 0;
    vector<int> mainCourses(k);
    for (int i = 0; i < k; ++i) cin >> mainCourses[i];
    vector<vector<int>> prereq(n + 1);
    vector<vector<int>> adj(n + 1); // forward edges u -> v
    for (int i = 1; i <= n; ++i) {
        int t; cin >> t;
        prereq[i].reserve(t);
        for (int j = 0; j < t; ++j) {
            int p; cin >> p;
            prereq[i].push_back(p);
            adj[p].push_back(i);
        }
    }
    vector<char> needed(n + 1, 0);
    // DFS/BFS from main courses following prereq edges (i -> its prerequisites)
    stack<int> st;
    for (int mc : mainCourses) {
        if (!needed[mc]) {
            needed[mc] = 1;
            st.push(mc);
        }
    }
    while (!st.empty()) {
        int v = st.top(); st.pop();
        for (int p : prereq[v]) {
            if (!needed[p]) {
                needed[p] = 1;
                st.push(p);
            }
        }
    }
    // compute indegrees within needed subgraph
    vector<int> indeg(n + 1, 0);
    int neededCnt = 0;
    for (int i = 1; i <= n; ++i) if (needed[i]) ++neededCnt;
    for (int u = 1; u <= n; ++u) if (needed[u]) {
        for (int v : adj[u]) if (needed[v]) {
            ++indeg[v];
        }
    }
    queue<int> q;
    for (int i = 1; i <= n; ++i) if (needed[i] && indeg[i] == 0) q.push(i);
    vector<int> order;
    order.reserve(neededCnt);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        order.push_back(u);
        for (int v : adj[u]) if (needed[v]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    if ((int)order.size() != neededCnt) {
        cout << -1 << "\n";
        return 0;
    }
    cout << neededCnt << "\n";
    for (int i = 0; i < neededCnt; ++i) {
        if (i) cout << ' ';
        cout << order[i];
    }
    cout << "\n";
    return 0;
}