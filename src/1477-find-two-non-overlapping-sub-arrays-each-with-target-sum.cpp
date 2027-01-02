// 1477. Find Two Non-overlapping Sub-arrays Each With Target Sum
// https://leetcode.com/problems/find-two-non-overlapping-sub-arrays-each-with-target-sum/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 public:
  int minSumOfLengths(vector<int>& arr, int target) {
    int n = arr.size(), ans = -1, l = 0, total = 0;
    vector<int> best(n, -1);
    for (int r = 0; r < n; ++r) {
      total += arr[r];
      while (total > target) { total -= arr[l++]; }
      if (r > 0) { best[r] = best[r - 1]; }
      if (total == target) {
        int len = r - l + 1;
        if (l > 0 && best[l - 1] != -1) {
          if (ans == -1) {
            ans = len + best[l - 1];
          } else {
            ans = min(ans, len + best[l - 1]);
          }
        }
        if (best[r] == -1) {
          best[r] = len;
        } else {
          best[r] = min(best[r], len);
        }
      }
    }
    return ans;
  }
};
