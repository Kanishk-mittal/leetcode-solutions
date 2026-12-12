#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string resultingString(string s)
    {
        string result;
        for (char c : s)
        {
            if (!result.empty() && (abs(result.back() - c) == 1 || abs(result.back() - c) == 25))
            {
                result.pop_back();
                continue;
            }
            result.push_back(c);
        }
        return result;
    }
};

auto init = []()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();

int main(int argc, char const *argv[])
{
    Solution sol;
    cout << sol.resultingString("adcb") << endl;
    return 0;
}
