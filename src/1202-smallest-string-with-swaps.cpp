// 1202. Smallest String With Swaps
// https://leetcode.com/problems/smallest-string-with-swaps/

#include <algorithm>
#include <string>
#include <vector>

using namespace std;

class UnionFind {
 private:
  vector<int> p, rank;

 public:
  UnionFind(int N) {
    rank.assign(N, 0);
    p.assign(N, 0);
    for (int i = 0; i < N; i++) { p[i] = i; }
  }

  int findSet(int i) { return (p[i] == i) ? i : (p[i] = findSet(p[i])); }

  bool connectedSet(int i, int j) { return findSet(i) == findSet(j); }

  void unionSet(int i, int j) {
    if (!connectedSet(i, j)) {
      int x = findSet(i);
      int y = findSet(j);
      if (rank[x] > rank[y]) {
        p[y] = x;
      } else {
        p[x] = y;
        if (rank[x] == rank[y]) { rank[y]++; }
      }
    }
  }
};

class Solution {
 public:
  string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
    int n = s.size();
    UnionFind uf(n);
    for (const vector<int>& pair : pairs) { uf.unionSet(pair[0], pair[1]); }
    vector<vector<int>> groups(n);
    for (int i = 0; i < n; ++i) { groups[uf.findSet(i)].push_back(i); }
    for (const vector<int>& group : groups) {
      string chars;
      for (int i : group) { chars.push_back(s[i]); }
      sort(chars.begin(), chars.end());
      for (int i = 0; i < (int)group.size(); ++i) { s[group[i]] = chars[i]; }
    }
    return s;
  }
};
