// 2472. Maximum Number of Non-overlapping Palindrome Substrings
// https://leetcode.com/problems/maximum-number-of-non-overlapping-palindrome-substrings/

#include <string>
#include <vector>

using namespace std;

class Solution {
 public:
  int maxPalindromes(string s, int k) {
    int n = s.size();
    vector<vector<bool>> isPalindrome(n, vector<bool>(n));
    for (int i = n - 1; i >= 0; --i) {
      for (int j = i; j < n; ++j) { isPalindrome[i][j] = s[i] == s[j] && (j - i <= 1 || isPalindrome[i + 1][j - 1]); }
    }
    int ans = 0, nextStart = 0;
    for (int end = k - 1; end < n; ++end) {
      for (int length = k; length <= k + 1; ++length) {
        int start = end - length + 1;
        if (start >= nextStart && isPalindrome[start][end]) {
          ++ans;
          nextStart = end + 1;
          break;
        }
      }
    }
    return ans;
  }
};
