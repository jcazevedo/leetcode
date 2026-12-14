// 3498. Reverse Degree of a String
// https://leetcode.com/problems/reverse-degree-of-a-string/

#include <string>

using namespace std;

class Solution {
 public:
  int reverseDegree(string s) {
    int ans = 0;
    int n = s.size();
    for (int i = 0; i < n; ++i) {
      char ch = s[i];
      ans += ('z' - ch + 1) * (i + 1);
    }
    return ans;
  }
};
