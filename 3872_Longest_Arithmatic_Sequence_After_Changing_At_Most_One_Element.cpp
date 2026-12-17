#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> prefix(n, 2);
        vector<int> suffix(n, 2);
        prefix[0] = 1;
        suffix[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                prefix[i] = prefix[i - 1] + 1;
            }
        }
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                suffix[i] = suffix[i + 1] + 1;
            }
        }

        int result = 2;
        for (int i = 0; i < n; i++) {
            // Extend left or right subarray by 1 element
            if (i > 0) result = max(result, prefix[i - 1] + 1);
            if (i + 1 < n) result = max(result, suffix[i + 1] + 1);

            // Bridge left and right by replacing nums[i]
            if (i > 0 && i + 1 < n && (nums[i + 1] - nums[i - 1]) % 2 == 0) {
                int d = (nums[i + 1] - nums[i - 1]) / 2;
                int leftLen = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? prefix[i - 1] : 1;
                int rightLen = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? suffix[i + 1] : 1;
                result = max(result, leftLen + 1 + rightLen);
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
