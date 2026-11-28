// 3947. Maximum Number of Items From Sale II
// https://leetcode.com/problems/maximum-number-of-items-from-sale-ii/

#include <algorithm>
#include <utility>
#include <vector>

using namespace std;

class Solution {
 public:
  int maximumSaleItems(vector<vector<int>>& items, int budget) {
    int n = items.size();
    int cheapest = items[0][1];
    vector<int> freq(n + 1, 0);
    for (int i = 0; i < n; ++i) {
      ++freq[items[i][0]];
      cheapest = min(cheapest, items[i][1]);
    }
    vector<int> extra(n + 1, 0);
    for (int factor = 1; factor <= n; ++factor) {
      for (int multiple = factor; multiple <= n; multiple += factor) { extra[factor] += freq[multiple]; }
      --extra[factor];
    }
    vector<pair<int, int>> sale;
    for (int i = 0; i < n; ++i) { sale.emplace_back(items[i][1], extra[items[i][0]]); }
    sort(sale.begin(), sale.end());
    int ans = 0;
    for (const pair<int, int>& item : sale) {
      int price = item.first;
      int extra = item.second;
      if (price > 2LL * cheapest) { break; }
      int bought = min(extra, budget / price);
      ans += 2 * bought;
      budget -= bought * price;
    }
    return ans + budget / cheapest;
  }
};
