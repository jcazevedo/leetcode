// 1203. Sort Items by Groups Respecting Dependencies
// https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/

#include <queue>
#include <vector>

using namespace std;

class Solution {
 private:
  vector<int> topologicalSort(const vector<int>& nodes, const vector<vector<int>>& graph, vector<int>& indegree) {
    queue<int> q;
    for (int u : nodes) {
      if (indegree[u] == 0) { q.push(u); }
    }
    vector<int> order;
    while (!q.empty()) {
      int u = q.front();
      q.pop();
      order.push_back(u);
      for (int v : graph[u]) {
        if (--indegree[v] == 0) { q.push(v); }
      }
    }
    return order;
  }

 public:
  vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
    for (int& g : group) {
      if (g == -1) { g = m++; }
    }
    vector<vector<int>> groupItems(m);
    vector<vector<int>> groupGraph(m);
    vector<vector<int>> itemGraph(n);
    vector<int> groupIndegree(m, 0);
    vector<int> itemIndegree(n, 0);
    vector<int> groups;
    for (int g = 0; g < m; ++g) { groups.push_back(g); }
    for (int i = 0; i < n; ++i) {
      groupItems[group[i]].push_back(i);
      for (int before : beforeItems[i]) {
        if (group[before] == group[i]) {
          itemGraph[before].push_back(i);
          ++itemIndegree[i];
        } else {
          groupGraph[group[before]].push_back(group[i]);
          ++groupIndegree[group[i]];
        }
      }
    }
    vector<int> groupOrder = topologicalSort(groups, groupGraph, groupIndegree);
    if (groupOrder.size() != groups.size()) { return {}; }
    vector<int> ans;
    for (int g : groupOrder) {
      vector<int> itemOrder = topologicalSort(groupItems[g], itemGraph, itemIndegree);
      if (itemOrder.size() != groupItems[g].size()) { return {}; }
      ans.insert(ans.end(), itemOrder.begin(), itemOrder.end());
    }
    return ans;
  }
};
