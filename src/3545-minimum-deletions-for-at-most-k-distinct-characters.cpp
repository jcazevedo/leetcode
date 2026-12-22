// 3545. Minimum Deletions for At Most K Distinct Characters
// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/

#include <queue>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
 public:
  int minDeletion(string s, int k) {
    unordered_map<char, int> cnt;
    for (const char& ch : s) { ++cnt[ch]; }
    priority_queue<int, vector<int>, greater<int>> pq;
    for (unordered_map<char, int>::iterator itr = cnt.begin(); itr != cnt.end(); ++itr) { pq.push(itr->second); }
    int ans = 0;
    while ((int)pq.size() > k) {
      ans += pq.top();
      pq.pop();
    }
    return ans;
  }
};
