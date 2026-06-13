#include <iostream>
using namespace std;

const int maxi = 18;
void dfs(int u, int p, vvi &adj, vvi &par, vi &dis) {
  for (int v : adj[u]) {
    if (v == p) {
      continue;
    }
    par[v][0] = u;
    dis[v] = dis[u] + 1;
    for (int i = 1; i < maxi; i++) {
      par[v][i] = par[par[v][i - 1]][i - 1];
    }
    dfs(v, u, adj, par, dis);
  }
}
int lca(int u, int v, vvi &par, vi &dis) {
  if (dis[u] < dis[v]) {
    swap(u, v);
  }
  int diff = dis[u] - dis[v];
  for (int i = maxi - 1; i >= 0; i--) {
    if ((diff >> i) & 1) {
      u = par[u][i];
    }
  }
  if (u == v) {
    return u;
  }
  for (int i = maxi - 1; i >= 0; i--) {
    if (par[u][i] != par[v][i]) {
      u = par[u][i];
      v = par[v][i];
    }
  }
  return par[u][0];
}

/// vvi adj(len)
/// vvi par(len,vi(maxi))
/// vi dis(len)
