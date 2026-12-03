#include <bits/stdc++.h>
using namespace std;

vector<int> topologicalSort(int n, const vector<vector<int>>& adj, vector<int> indeg) {
    queue<int> q;
    for (int i = 0; i < n; ++i) if (indeg[i] == 0) q.push(i);
    vector<int> order;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        order.push_back(u);
        for (int v : adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    if ((int)order.size() != n) return {};
    return order;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if (!(cin >> n)) return 0;
    cin >> m;
    string line;
    getline(cin, line); // consume endline

    // read group line
    string groupLine;
    getline(cin, groupLine);
    // remove spaces
    groupLine.erase(remove_if(groupLine.begin(), groupLine.end(), ::isspace), groupLine.end());
    // parse group
    vector<int> group;
    {
        string s = groupLine.substr(1, groupLine.size() - 2); // remove outer brackets
        stringstream ss(s);
        string token;
        while (getline(ss, token, ',')) {
            group.push_back(stoi(token));
        }
    }

    // read beforeItems line
    string beforeLine;
    getline(cin, beforeLine);
    beforeLine.erase(remove_if(beforeLine.begin(), beforeLine.end(), ::isspace), beforeLine.end());

    // remove outer brackets
    string inner = beforeLine.substr(1, beforeLine.size() - 2);
    vector<string> parts;
    string cur;
    int depth = 0;
    for (char c : inner) {
        if (c == '[') depth++;
        if (c == ']') depth--;
        if (c == ',' && depth == 0) {
            parts.push_back(cur);
            cur.clear();
        } else {
            cur.push_back(c);
        }
    }
    if (!cur.empty()) parts.push_back(cur);
    vector<vector<int>> beforeItems(n);
    for (int i = 0; i < n; ++i) {
        string p = parts[i];
        // p like "[]", "[6]" or "[3,6]"
        if (p.size() <= 2) continue; // empty list "[]"
        string nums = p.substr(1, p.size() - 2);
        stringstream ss(nums);
        string num;
        while (getline(ss, num, ',')) {
            beforeItems[i].push_back(stoi(num));
        }
    }

    // assign new groups for -1
    int newGroupId = m;
    for (int i = 0; i < n; ++i) {
        if (group[i] == -1) {
            group[i] = newGroupId++;
        }
    }
    int totalGroups = newGroupId;

    // build item graph and group graph
    vector<vector<int>> itemAdj(n);
    vector<int> itemIndeg(n, 0);
    vector<vector<int>> groupAdj(totalGroups);
    vector<int> groupIndeg(totalGroups, 0);
    for (int i = 0; i < n; ++i) {
        for (int pre : beforeItems[i]) {
            itemAdj[pre].push_back(i);
            ++itemIndeg[i];
            if (group[pre] != group[i]) {
                groupAdj[group[pre]].push_back(group[i]);
                ++groupIndeg[group[i]];
            }
        }
    }

    // topological sorts
    vector<int> itemOrder = topologicalSort(n, itemAdj, itemIndeg);
    if (itemOrder.empty()) {
        cout << "[]";
        return 0;
    }
    vector<int> groupOrder = topologicalSort(totalGroups, groupAdj, groupIndeg);
    if (groupOrder.empty()) {
        cout << "[]";
        return 0;
    }

    // collect items per group in item order
    vector<vector<int>> itemsInGroup(totalGroups);
    for (int item : itemOrder) {
        itemsInGroup[group[item]].push_back(item);
    }

    // produce final answer
    vector<int> result;
    for (int g : groupOrder) {
        for (int item : itemsInGroup[g]) result.push_back(item);
    }

    // output
    cout << "[";
    for (size_t i = 0; i < result.size(); ++i) {
        if (i) cout << ",";
        cout << result[i];
    }
    cout << "]";
    return 0;
}