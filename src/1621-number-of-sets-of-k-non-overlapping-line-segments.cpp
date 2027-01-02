// 1621. Number of Sets of K Non-Overlapping Line Segments
// https://leetcode.com/problems/number-of-sets-of-k-non-overlapping-line-segments/

#include <vector>

using namespace std;

#define MOD 1000000007

class Solution {
 public:
  int numberOfSets(int n, int k) {
    vector<vector<long long>> dp(n, vector<long long>(k + 1));
    for (int i = 0; i < n; ++i) { dp[i][0] = 1; }
    for (int i = 1; i <= k; ++i) { dp[0][i] = 0; }
    for (int j = 1; j <= k; ++j) {
      long long p = 0;
      for (int i = 1; i < n; ++i) {
        p = (p + dp[i - 1][j - 1]) % MOD;
        dp[i][j] = (dp[i - 1][j] + p) % MOD;
      }
    }
    return dp[n - 1][k];
  }
};
