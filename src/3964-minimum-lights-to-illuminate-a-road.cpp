// 3964. Minimum Lights to Illuminate a Road
// https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
 public:
  int minLights(vector<int>& lights) {
    int n = lights.size();
    vector<int> in(n, 0), out(n, 0);
    for (int i = 0; i < n; ++i) {
      if (lights[i] != 0) {
        ++in[max(0, i - lights[i])];
        ++out[min(n - 1, i + lights[i])];
      }
    }
    int ans = 0, cnt = 0;
    for (int i = 0; i < n; ++i) {
      cnt += in[i];
      if (cnt == 0) {
        ++ans;
        ++cnt;
        ++out[min(n - 1, i + 2)];
      }
      cnt -= out[i];
    }
    return ans;
  }
};
