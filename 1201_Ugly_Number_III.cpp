#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long nthUglyNumber(long long n, long long a, long long b, long long c) {
        auto count = [&](long long x) -> long long {
            long long ca = x / a;
            long long cb = x / b;
            long long cc = x / c;
            long long cab = x / std::lcm(a, b);
            long long cbc = x / std::lcm(b, c);
            long long cca = x / std::lcm(c, a);
            long long cabc = x / std::lcm(a, std::lcm(b, c));
            return ca + cb + cc - cab - cbc - cca + cabc;
        };

        // Binary search for the smallest x such that count(x) >= n
        long long low = 1;
        long long high = 2e9; // Problem constraint guarantees result <= 2 * 10^9

        while (low < high) {
            long long mid = low + (high - low) / 2;
            if (count(mid) >= n) {
                high = mid; // mid could be the answer, search left half
            } else {
                low = mid + 1; // mid is too small, search right half
            }
        }

        return low;
    }
};

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();