#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumBuckets(string hamsters) {
        // first we will fill all the position where it will feed two hamsters by placing B for bucket and X for a hamster that is fed 
        int n = hamsters.size();
        int result=0;
        for (int i = 1; i < n-1; i++)
        {
            if (hamsters[i]=='.' && hamsters[i-1]=='H' && hamsters[i+1]=='H')
            {
                result++;
                hamsters[i]='B';
                hamsters[i+1]='X';
                hamsters[i-1]='X';
            }
        }
        // now we will try to feed all the remaining 
        for (int i = 0; i < n; i++)
        {
            if (hamsters[i]!='H')
            {
                continue;
            }
            if (i>0 && hamsters[i-1]=='.')
            {
                result++;
            }else if(i+1<n && hamsters[i+1]=='.'){
                result++;
            }else{
                return -1;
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