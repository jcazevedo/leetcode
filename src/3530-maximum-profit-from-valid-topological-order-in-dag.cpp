// 3530. Maximum Profit from Valid Topological Order in DAG
// https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 public:
  int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
    vector<int> req(n, 0);
    for (const vector<int>& edge : edges) { req[edge[1]] |= 1 << edge[0]; }
    vector<int> dp(1 << n, -1);
    dp[0] = 0;
    int fullMask = (1 << n) - 1;
    for (int mask = 0; mask < fullMask; ++mask) {
      if (dp[mask] == -1) { continue; }
      int position = __builtin_popcount(mask) + 1;
      int remaining = fullMask ^ mask;
      while (remaining != 0) {
        int node = __builtin_ctz(remaining);
        remaining &= remaining - 1;
        if ((mask & req[node]) != req[node]) { continue; }
        int nextMask = mask | (1 << node);
        dp[nextMask] = max(dp[nextMask], dp[mask] + score[node] * position);
      }
    }
    return dp[fullMask];
  }
};
