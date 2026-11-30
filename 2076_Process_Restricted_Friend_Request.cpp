#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class DSU {
private:
    vector<int> parent, size;
    int components;

public:
    DSU(int n) {
        parent.resize(n);
        size.assign(n, 1);
        components = n;
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    bool unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX == rootY) return false;

        if (size[rootX] < size[rootY]) {
            swap(rootX, rootY);
        }
        parent[rootY] = rootX;
        size[rootX] += size[rootY];
        components--;
        return true;
    }

    int getSize(int x) {
        return size[find(x)];
    }

    int getComponents() {
        return components;
    }
};


class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool> ans;
        ans.reserve(requests.size());

        for (const auto& req : requests) {
            int rootU = dsu.find(req[0]);
            int rootV = dsu.find(req[1]);

            if (rootU == rootV) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;
            for (const auto& res : restrictions) {
                int rootX = dsu.find(res[0]);
                int rootY = dsu.find(res[1]);

                if ((rootX == rootU && rootY == rootV) || (rootX == rootV && rootY == rootU)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                dsu.unite(rootU, rootV);
            }
            ans.push_back(valid);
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