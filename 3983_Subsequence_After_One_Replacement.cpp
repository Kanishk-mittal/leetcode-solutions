#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool canMakeSubsequence(string s, string t)
    {
        int n = s.size();
        int a = 0;
        int b = 0;
        for(char c: t){
            if (s[b]==c && b<n)
            {
                b+=1;
            }
            b=max(b,a+1);
            if(s[a]==c && a< n){
                a+=1;
            }
            if (b>=n){
                return true;
            }
        }
        return false;
    }
};

auto init = []()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();