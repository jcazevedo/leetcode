// 3964. Minimum Lights to Illuminate a Road
// https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

#include <queue>
#include <vector>

using namespace std;

class Solution {
 public:
  int minLights(vector<int>& lights) {
    int n = lights.size();
    priority_queue<int, vector<int>, greater<int>> in, out;
    for (int i = 0; i < n; ++i) {
      if (lights[i] != 0) {
        in.push(i - lights[i]);
        out.push(i + lights[i]);
      }
    }
    int ans = 0, cnt = 0;
    for (int i = 0; i < n; ++i) {
      while (!in.empty() && in.top() <= i) {
        ++cnt;
        in.pop();
      }
      while (!out.empty() && out.top() < i) {
        --cnt;
        out.pop();
      }
      if (cnt == 0) {
        ++ans;
        ++cnt;
        out.push(i + 2);
      }
    }
    return ans;
  }
};
