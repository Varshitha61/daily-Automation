#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    if(!(cin >> n)) return 0;
    cin >> m;
    string line;
    getline(cin, line); // consume endline
    // read group line
    string grpLine;
    while (getline(cin, grpLine)) {
        if (!grpLine.empty()) break;
    }
    // parse group
    vector<int> group;
    {
        string s;
        for (char c : grpLine) {
            if (c == '[' || c == ']' || c == ',' || isspace(c)) continue;
            s.push_back(c);
        }
        stringstream ss(s);
        int val;
        while (ss >> val) {
            group.push_back(val);
        }
    }
    // read beforeItems line
    string beforeLine;
    while (getline(cin, beforeLine)) {
        if (!beforeLine.empty()) break;
    }
    vector<vector<int>> before(n);
    {
        int idx = 0;
        int num = 0;
        bool inNum = false;
        bool neg = false;
        for (size_t i = 0; i < beforeLine.size(); ++i) {
            char c = beforeLine[i];
            if (c == '[') {
                // start of a sublist, ensure vector exists
                if (idx < n) before[idx].clear();
            } else if (c == ']') {
                if (inNum) {
                    int val = neg ? -num : num;
                    before[idx].push_back(val);
                    num = 0; neg = false; inNum = false;
                }
                idx++;
            } else if (c == '-') {
                neg = true;
                inNum = true;
            } else if (isdigit(c)) {
                num = num * 10 + (c - '0');
                inNum = true;
            } else {
                // comma or other separator
                if (inNum) {
                    int val = neg ? -num : num;
                    before[idx].push_back(val);
                    num = 0; neg = false; inNum = false;
                }
            }
        }
    }

    // assign new groups to -1 items
    int newGroupId = m;
    for (int i = 0; i < n; ++i) {
        if (group[i] == -1) {
            group[i] = newGroupId++;
        }
    }
    int totalGroups = newGroupId;

    // graphs
    vector<vector<int>> itemAdj(n);
    vector<int> indegItem(n, 0);
    vector<vector<int>> groupAdj(totalGroups);
    vector<int> indegGroup(totalGroups, 0);

    for (int v = 0; v < n; ++v) {
        for (int u : before[v]) {
            if (group[u] == group[v]) {
                itemAdj[u].push_back(v);
                indegItem[v]++;
            } else {
                groupAdj[group[u]].push_back(group[v]);
                indegGroup[group[v]]++;
            }
        }
    }

    // topological sort groups
    queue<int> qg;
    for (int i = 0; i < totalGroups; ++i) if (indegGroup[i] == 0) qg.push(i);
    vector<int> groupOrder;
    while (!qg.empty()) {
        int g = qg.front(); qg.pop();
        groupOrder.push_back(g);
        for (int nb : groupAdj[g]) {
            if (--indegGroup[nb] == 0) qg.push(nb);
        }
    }
    if ((int)groupOrder.size() != totalGroups) {
        cout << "[]";
        return 0;
    }

    // topological sort items (intra-group only)
    queue<int> qi;
    for (int i = 0; i < n; ++i) if (indegItem[i] == 0) qi.push(i);
    vector<int> itemOrder;
    while (!qi.empty()) {
        int u = qi.front(); qi.pop();
        itemOrder.push_back(u);
        for (int nb : itemAdj[u]) {
            if (--indegItem[nb] == 0) qi.push(nb);
        }
    }
    if ((int)itemOrder.size() != n) {
        cout << "[]";
        return 0;
    }

    // collect items per group preserving intra order
    vector<vector<int>> itemsInGroup(totalGroups);
    for (int item : itemOrder) {
        itemsInGroup[group[item]].push_back(item);
    }

    // build final answer according to group order
    vector<int> answer;
    for (int g : groupOrder) {
        for (int item : itemsInGroup[g]) answer.push_back(item);
    }

    // output
    cout << "[";
    for (size_t i = 0; i < answer.size(); ++i) {
        if (i) cout << ",";
        cout << answer[i];
    }
    cout << "]";
    return 0;
}