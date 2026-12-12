#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // allowed[a][b] = true if 'a' can become 'b'
        bool allowed[128][128] = {};
        for (int i = 0; i < 128; ++i) {
            allowed[i][i] = true; // A character can always match itself
        }
        for (const auto& m : mappings) {
            allowed[m[0]][m[1]] = true;
        }

        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                if (!allowed[sub[j]][s[i + j]]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }
        return false;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();