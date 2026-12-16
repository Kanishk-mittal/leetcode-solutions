#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;

        vector<int> prefix(n, 1);
        vector<int> suffix(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                prefix[i] = prefix[i - 1] + 1;
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                suffix[i] = suffix[i + 1] + 1;
        }

        int result = 1;
        for (int length : prefix) result = max(result, length);
        for (int length : suffix) result = max(result, length);

        for (int i = 0; i < n; i++) {
            // Replace nums[i] to extend a non-decreasing run from either side.
            if (i > 0) result = max(result, prefix[i - 1] + 1);
            if (i + 1 < n) result = max(result, suffix[i + 1] + 1);
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1])
                result = max(result, prefix[i - 1] + 1 + suffix[i + 1]);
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