#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1=INT_MIN;
        long long m2=INT_MIN;
        for(int i : nums){
            if (abs(i)>m1)
            {
                m2=max(m2,m1);
                m1=abs(i);
            }else if (abs(i)>m2)
            {
                m2=abs(i);
            }
            
        }
        return m1*m2*100000;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();

int main(int argc, char const *argv[])
{
    Solution sol;
    vector<int> nums = {-4, -2, -1, -3};
    cout<<sol.maxProduct(nums)<<endl;
    return 0;
}
