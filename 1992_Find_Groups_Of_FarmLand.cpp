#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // From each point, store the maximum vertical depth of 1s below it
        vector<vector<int>> depth(land);
        int n = land.size();
        int m = land[0].size();
        
        for (int i = n - 2; i >= 0; i--) {
            for (int j = 0; j < m; j++) {
                if (!depth[i][j]) {
                    continue;
                }                
                depth[i][j] = depth[i + 1][j] + 1;
            }
        }
        
        vector<vector<int>> result;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!depth[i][j]) {
                    continue;
                }
                
                // Track previous cells: skip if this cell is part of an already-found rectangle
                if ((i > 0 && land[i - 1][j] == 1) || (j > 0 && land[i][j - 1] == 1)) {
                    continue;
                }
                
                // Since groups are strict rectangles, depth[i][j] gives the exact height
                int bottomRow = i + depth[i][j] - 1;
                
                // Walk right to find the rightmost column of this rectangle
                int k = j;
                while (k + 1 < m && depth[i][k + 1] > 0) {
                    k++;
                }
                
                result.push_back({i, j, bottomRow, k});
                
                // Advance j to skip the rest of this rectangle's width
                j = k;
            }
        }
        
        return result;
    }
};

auto init = []() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();