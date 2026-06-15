#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

class DSU {
  vector<int> parent, size;

public:
  DSU(int len) {
    parent.resize(len, 0);
    size.resize(len, 1);
    iota(parent.begin(), parent.end(), 0);
  }
  int findParent(int u) {
    return parent[u] == u ? u : parent[u] = findParent(parent[u]);
  }

  void unionBySize(int u, int v) {
    int p_u = findParent(u);
    int p_v = findParent(v);
    if (p_u == p_v) {
      return;
    }
    if (size[p_u] > size[p_v]) {
      parent[p_v] = p_u;
      size[p_u] += size[p_v];
    } else {
      parent[p_u] = p_v;
      size[p_v] += size[p_u];
    }
  }
};
