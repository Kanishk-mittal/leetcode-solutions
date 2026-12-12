#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }
        
        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        int minIndex = 0;
        
        for (int i = 0; i < n; i++) {
            leftSum += nums[i];
            long long rightSum = totalSum - leftSum;
            
            long long leftAvg = leftSum / (i + 1);
            // Avoid division by zero at the last index
            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);
            
            long long diff = abs(leftAvg - rightAvg);
            
            // Strictly less (<) ensures we keep the smallest index on ties
            if (diff < minDiff) {
                minDiff = diff;
                minIndex = i;
            }
        }
        
        return minIndex;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();