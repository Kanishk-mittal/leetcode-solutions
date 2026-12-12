#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        static int idx[1000001];
        int n = nums.size();
        for (int i = 0; i < n; i++)
        {
            idx[nums[i]]=i;
        }
        for(vector<int>& op:operations){
            int i = idx[op[0]];
            nums[i]=op[1];
            idx[op[1]]=i;
        }
        return nums;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);                                                  
cout.tie(0);
return 'c';
}();