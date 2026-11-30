#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maximumSaleItems(vector<vector<int>> &items, int budget)
    {
        int n = items.size();
        vector<int> offerCount(n, 0);

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (i != j && items[j][0] % items[i][0] == 0)
                {
                    offerCount[i]++;
                }
            }
        }

        // dp[b] = max items obtainable with budget b
        vector<int> dp(budget + 1, 0);

        // 1. 0/1 Knapsack: First purchase of item i gives (1 + offerCount[i]) items
        int minPrice = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            int price = items[i][1];
            minPrice = min(minPrice, price);
            int gain = 1 + offerCount[i];

            for (int b = budget; b >= price; b--)
            {
                dp[b] = max(dp[b], dp[b - price] + gain);
            }
        }

        // 2. Unbounded Knapsack: Any extra purchase only gives +1 item,
        // so buying the cheapest item repeatedly is always optimal
        for (int b = minPrice; b <= budget; b++)
        {
            dp[b] = max(dp[b], dp[b - minPrice] + 1);
        }

        return dp[budget];
    }
};

auto init = []()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();