// 2088. Count Fertile Pyramids in a Land
// https://leetcode.com/problems/count-fertile-pyramids-in-a-land/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 private:
  int count(const vector<vector<int>>& grid, int start, int end, int step) {
    int W = grid[0].size();
    vector<int> prev(W + 2, 0), curr(W + 2, 0);
    int tot = 0;
    for (int i = start; i != end; i += step) {
      for (int j = 1; j <= W; ++j) {
        if (grid[i][j - 1]) {
          curr[j] = 1 + min({prev[j - 1], prev[j], prev[j + 1]});
          tot += curr[j] - 1;
        } else {
          curr[j] = 0;
        }
      }
      prev.swap(curr);
    }
    return tot;
  }

 public:
  int countPyramids(vector<vector<int>>& grid) {
    int H = grid.size();
    return count(grid, H - 1, -1, -1) + count(grid, 0, H, 1);
  }
};
