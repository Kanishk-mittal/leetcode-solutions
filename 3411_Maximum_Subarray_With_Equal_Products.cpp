#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int result = 1;
        const long long MAX_LIMIT = 2520; 

        for (int i = 0; i < n; i++) {
            long long l = nums[i];
            long long h = nums[i];
            long long prod = nums[i];

            for (int j = i + 1; j < n; j++) {
                prod *= nums[j];
                if (prod > MAX_LIMIT) break; // Prevents overflow

                l = std::lcm(l, (long long)nums[j]);
                h = std::gcd(h, (long long)nums[j]);

                if (l * h == prod) {
                    result = max(result, j - i + 1);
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