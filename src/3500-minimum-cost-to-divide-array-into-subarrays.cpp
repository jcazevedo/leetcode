// 3500. Minimum Cost to Divide Array Into Subarrays
// https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/

#include <algorithm>
#include <limits>
#include <vector>

using namespace std;

class Solution {
 public:
  long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
    int n = nums.size();
    vector<long long> numsp(n + 1);
    vector<long long> costp(n + 1);
    for (int i = 0; i < n; ++i) {
      numsp[i + 1] = numsp[i] + nums[i];
      costp[i + 1] = costp[i] + cost[i];
    }
    vector<long long> dp(n + 1, numeric_limits<long long>::max());
    dp[0] = 0;
    for (int i = 1; i <= n; ++i) {
      for (int p = 0; p < i; ++p) {
        long long subarrayCost = numsp[i] * (costp[i] - costp[p]);
        long long cutCost = k * (costp[n] - costp[p]);
        dp[i] = min(dp[i], dp[p] + subarrayCost + cutCost);
      }
    }
    return dp[n];
  }
};
