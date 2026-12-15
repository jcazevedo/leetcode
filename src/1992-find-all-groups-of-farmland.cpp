// 1992. Find All Groups of Farmland
// https://leetcode.com/problems/find-all-groups-of-farmland/

#include <vector>

using namespace std;

class Solution {
 public:
  vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    const int m = land.size();
    const int n = land[0].size();
    vector<vector<int>> ans;
    for (int r = 0; r < m; ++r) {
      for (int c = 0; c < n; ++c) {
        if (!land[r][c] || (r > 0 && land[r - 1][c]) || (c > 0 && land[r][c - 1])) { continue; }
        int bottom = r;
        int right = c;
        while (bottom + 1 < m && land[bottom + 1][c]) { ++bottom; }
        while (right + 1 < n && land[r][right + 1]) { ++right; }
        ans.push_back({r, c, bottom, right});
      }
    }
    return ans;
  }
};
