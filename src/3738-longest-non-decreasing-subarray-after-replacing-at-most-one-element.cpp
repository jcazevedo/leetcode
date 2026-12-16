// 3738. Longest Non-Decreasing Subarray After Replacing at Most One Element
// https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 public:
  int longestSubarray(vector<int>& nums) {
    int n = nums.size();
    int ans = 0;
    int prevStart = 0;
    int start = 0;
    while (start < n) {
      int end = start + 1;
      while (end < n && nums[end - 1] <= nums[end]) { ++end; }
      ans = max(ans, min(n, end - start + 1));
      if (start > 0) {
        bool replaceLeft = start - prevStart > 1 && nums[start - 2] <= nums[start];
        bool replaceRight = end - start > 1 && nums[start - 1] <= nums[start + 1];
        if (replaceLeft || replaceRight) { ans = max(ans, end - prevStart); }
      }
      prevStart = start;
      start = end;
    }
    return ans;
  }
};
