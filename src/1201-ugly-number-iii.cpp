// 1201. Ugly Number III
// https://leetcode.com/problems/ugly-number-iii/

#include <algorithm>

using namespace std;

class Solution {
 private:
  long long gcd(long long a, long long b) { return b == 0 ? a : gcd(b, a % b); }

  long long lcm(long long a, long long b) { return a / gcd(a, b) * b; }

 public:
  int nthUglyNumber(int n, int a, int b, int c) {
    long long ab = lcm(1LL * a, b);
    long long ac = lcm(1LL * a, c);
    long long bc = lcm(1LL * b, c);
    long long abc = lcm(ab, c);
    long long lo = 1, hi = 1LL * n * min({a, b, c});
    while (lo < hi) {
      long long mid = lo + (hi - lo) / 2;
      long long count = mid / a + mid / b + mid / c - mid / ab - mid / ac - mid / bc + mid / abc;
      if (count >= n) {
        hi = mid;
      } else {
        lo = mid + 1;
      }
    }
    return lo;
  }
};
