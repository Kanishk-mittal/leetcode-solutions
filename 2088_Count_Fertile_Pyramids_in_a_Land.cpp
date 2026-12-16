#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> left(grid);
        vector<vector<int>> right(grid);

        for (int i = 0; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (grid[i][j]) {
                    left[i][j] = 1 + left[i][j - 1];
                }
            }
            for (int j = m - 2; j >= 0; j--) {
                if (grid[i][j]) {
                    right[i][j] = 1 + right[i][j + 1];
                }
            }
        }

        int result = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 1; j < m - 1; j++) {
                if (!grid[i][j]) continue;

                // Normal pyramids (expanding downward)
                for (int h = 1; i + h < n; h++) {
                    if (left[i + h][j] < h + 1 || right[i + h][j] < h + 1) {
                        break;
                    }
                    result++;
                }

                // Inverse pyramids (expanding upward)
                for (int h = 1; i - h >= 0; h++) {
                    if (left[i - h][j] < h + 1 || right[i - h][j] < h + 1) {
                        break;
                    }
                    result++;
                }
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