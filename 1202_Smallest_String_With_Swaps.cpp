#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string smallestStringWithSwaps(string s, vector<vector<int>> &pairs)
    {
        int n = s.size();
        vector<vector<int>> adj(n);
        for (vector<int> &p : pairs)
        {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++)
        {
            if (visited[i])
            {
                continue;
            }

            vector<int> component;
            visited[i] = true; 
            auto dfs = [&](auto &&dfs, int x) -> void
            {
                component.push_back(x);
                for (int j : adj[x])
                {
                    if (!visited[j])
                    {
                        visited[j] = true;
                        dfs(dfs, j);
                    }
                }
            };
            dfs(dfs, i);

            sort(component.begin(), component.end());

            vector<int> freq(26, 0);
            for (int idx : component)
            {
                freq[s[idx] - 'a']++;
            }

            int j = 0;
            for (int idx : component)
            {
                while (freq[j] <= 0)
                {
                    j++;
                }
                s[idx] = 'a' + j;
                freq[j]--;
            }
        }
        return s;
    }
};

auto init = []()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();

int main(int argc, char const *argv[])
{
    string s = "dcab";
    vector<vector<int>> pairs = {{0, 3}, {1, 2}, {0, 2}};
    Solution sol;
    cout<<sol.smallestStringWithSwaps(s,pairs)<<endl;;
    return 0;
}
