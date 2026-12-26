// 3842. Toggle Light Bulbs
// https://leetcode.com/problems/toggle-light-bulbs/

#include <vector>

using namespace std;

class Solution {
 public:
  vector<int> toggleLightBulbs(vector<int>& bulbs) {
    vector<bool> toggled(101, false);
    for (const int& bulb : bulbs) { toggled[bulb] = !toggled[bulb]; }
    vector<int> ans;
    for (int i = 1; i <= 100; ++i) {
      if (toggled[i]) { ans.push_back(i); }
    }
    return ans;
  }
};
