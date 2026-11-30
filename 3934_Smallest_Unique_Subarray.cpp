#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    long long binExp(long long base, long long exponent, long long mod) {
        long long result = 1;
        base %= mod;
        while (exponent > 0) {
            if (exponent & 1) result = (result * base) % mod;
            base = (base * base) % mod;
            exponent >>= 1;
        }
        return result;
    }

public:
    int smallestUniqueSubarray(vector<int>& nums) {
        const long long MOD1 = 1e9 + 7, MOD2 = 1e9 + 9;
        const long long BASE1 = 911382323, BASE2 = 972663749;
        int n = nums.size();

        auto check = [&](int size) {
            unordered_map<long long, int> seen;
            seen.reserve(n);
            
            long long h1 = 0, h2 = 0;
            for (int i = 0; i < size; i++) {
                long long val = nums[i] + 1LL;
                h1 = (h1 * BASE1 + val) % MOD1;
                h2 = (h2 * BASE2 + val) % MOD2;
            }
            seen[(h1 << 32) | h2]++;

            long long p1 = binExp(BASE1, size - 1, MOD1);
            long long p2 = binExp(BASE2, size - 1, MOD2);

            for (int i = size; i < n; i++) {
                long long outVal = nums[i - size] + 1LL;
                long long inVal = nums[i] + 1LL;

                h1 = ((h1 - (p1 * outVal) % MOD1) + MOD1) % MOD1;
                h1 = (h1 * BASE1 + inVal) % MOD1;

                h2 = ((h2 - (p2 * outVal) % MOD2) + MOD2) % MOD2;
                h2 = (h2 * BASE2 + inVal) % MOD2;

                seen[(h1 << 32) | h2]++;
            }

            for (const auto& [hashVal, count] : seen) {
                if (count == 1) return true;
            }
            return false;
        };

        int l = 1, h = n;
        while (l < h) {
            int mid = l + (h - l) / 2;
            if (check(mid)) {
                h = mid;
            } else {
                l = mid + 1;
            }
        }
        return h;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();