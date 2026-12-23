// 2262. Total Appeal of A String
// https://leetcode.com/problems/total-appeal-of-a-string/

#include <string>
#include <vector>

using namespace std;

class Solution {
 public:
  long long appealSum(string s) {
    int n = s.size(), a = 'z' - 'a' + 1;
    long long ans = 0L, prev = 0L;
    vector<int> lastIdx(a, n);
    for (int i = n - 1; i >= 0; --i) {
      int ch = s[i] - 'a';
      prev += lastIdx[ch] - i;
      ans += prev;
      lastIdx[ch] = i;
    }
    return ans;
  }
};
