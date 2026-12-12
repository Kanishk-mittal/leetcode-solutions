#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> topoSort(int n, const vector<vector<int>>& adj) {
        vector<int> indeg(n, 0);
        for (int u = 0; u < n; ++u) {
            for (int v : adj[u]) indeg[v]++;
        }
        queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indeg[i] == 0) q.push(i);
        }
        vector<int> order;
        order.reserve(n);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u]) {
                if (--indeg[v] == 0) q.push(v);
            }
        }
        if ((int)order.size() != n) return {};
        return order;
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // Assign unique group IDs starting from m to ungrouped (-1) items
        // and map each item to its local index within its group
        vector<vector<int>> groupItems(m + n);
        vector<int> localIdx(n);
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
            localIdx[i] = groupItems[group[i]].size();
            groupItems[group[i]].push_back(i);
        }

        // Build inter-group graph and per-group intra-group graphs
        vector<vector<int>> groupAdj(m);
        vector<vector<vector<int>>> itemAdj(m);
        for (int g = 0; g < m; g++) {
            itemAdj[g].resize(groupItems[g].size());
        }

        for (int i = 0; i < n; i++) {
            for (int j : beforeItems[i]) {
                if (group[i] != group[j]) {
                    groupAdj[group[j]].push_back(group[i]);
                } else {
                    int g = group[i];
                    itemAdj[g][localIdx[j]].push_back(localIdx[i]);
                }
            }
        }

        // 1. Topological sort of groups
        vector<int> groupOrder = topoSort(m, groupAdj);
        if (groupOrder.empty()) return {};

        // 2. Topological sort of items inside each group
        vector<int> ans;
        ans.reserve(n);
        for (int g : groupOrder) {
            int k = groupItems[g].size();
            if (k == 0) continue;

            vector<int> localOrder = topoSort(k, itemAdj[g]);
            if (localOrder.empty()) return {};

            for (int idx : localOrder) {
                ans.push_back(groupItems[g][idx]);
            }
        }

        return ans;
    }
};

auto init = []() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();