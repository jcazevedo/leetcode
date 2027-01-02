// 1796. Second Largest Digit in a String
// https://leetcode.com/problems/second-largest-digit-in-a-string/

#include <cctype>
#include <string>

using namespace std;

class Solution {
 public:
  int secondHighest(string s) {
    int one = -1, two = -1;
    for (const char& ch : s) {
      if (isdigit(ch)) {
        int digit = ch - '0';
        if (one == -1 || digit > one) {
          if (two == -1 || one > two) { two = one; }
          one = digit;
        } else if (digit != one && (two == -1 || digit > two)) {
          two = digit;
        }
      }
    }
    return two;
  }
};
