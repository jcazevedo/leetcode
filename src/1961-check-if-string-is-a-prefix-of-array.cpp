// 1961. Check If String Is a Prefix of Array
// https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/

#include <string>
#include <vector>

using namespace std;

class Solution {
 public:
  bool isPrefixString(string s, vector<string>& words) {
    int n = words.size();
    int l = s.size();
    int idx = 0;
    for (int i = 0; i < n && idx < l; ++i) {
      if (s.substr(idx, words[i].size()) != words[i]) { return false; }
      idx += words[i].size();
    }
    return idx >= (int)s.size();
  }
};
