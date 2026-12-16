#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for (int i = 0; i < n; i+=2)
        {
            s[i+1]=s[i]+(s[i+1]-'0');
        }
        return s;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();