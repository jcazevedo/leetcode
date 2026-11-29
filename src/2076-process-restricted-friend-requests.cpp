// 2076. Process Restricted Friend Requests
// https://leetcode.com/problems/process-restricted-friend-requests/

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
  vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
    UnionFind uf(n);
    vector<bool> ans;
    for (const vector<int>& request : requests) {
      int u = uf.findSet(request[0]);
      int v = uf.findSet(request[1]);
      bool accepted = true;
      if (u != v) {
        for (const vector<int>& restriction : restrictions) {
          int a = uf.findSet(restriction[0]);
          int b = uf.findSet(restriction[1]);
          if ((a == u && b == v) || (a == v && b == u)) {
            accepted = false;
            break;
          }
        }
      }
      if (accepted) { uf.unionSet(u, v); }
      ans.push_back(accepted);
    }
    return ans;
  }
};
