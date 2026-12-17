// 3872. Longest Arithmetic Sequence After Changing At Most One Element
// https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 public:
  int longestArithmetic(vector<int>& nums) {
    int n = nums.size();
    int ans = min(n, 3);
    int start = 0;
    while (start + 1 < n) {
      int diff = nums[start + 1] - nums[start];
      int end = start + 1;
      while (end + 1 < n && nums[end + 1] - nums[end] == diff) { ++end; }
      int length = end - start + 1;
      ans = max(ans, min(n, length + 1));
      if (start >= 2 && nums[start] - nums[start - 2] == 2 * diff) { ans = max(ans, length + 2); }
      if (end + 2 < n && nums[end + 2] - nums[end] == 2 * diff) {
        int bridgedEnd = end + 2;
        while (bridgedEnd + 1 < n && nums[bridgedEnd + 1] - nums[bridgedEnd] == diff) { ++bridgedEnd; }
        ans = max(ans, bridgedEnd - start + 1);
      }
      start = end;
    }
    return ans;
  }
};
