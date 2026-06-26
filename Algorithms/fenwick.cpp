#include <iostream>
#include <vector>
using namespace std;

class FenwickTree {
  vector<int> bit;
  int n;

public:
  FenwickTree(int n) {
    this->n = n + 1;
    bit.assign(n + 1, 0);
  }
  FenwickTree(const vector<int> &a) : FenwickTree(a.size()) {
    for (int i = 0; i < (int)a.size(); i++) {
      add(i, a[i]);
    }
  }
  void update(int idx, int delta) {
    // this type is works for one based indexing
    // idx & -idx will get the first set bit from the right
    idx++;
    for (; idx < n; idx += (idx & (-idx))) {
      bit[idx] += delta;
    }
  }
  // l and r should be one indexed
  int sum(int r) {
    int res = 0;
    for (; r >= 0; r -= (r & (-r))) {
      res += bit[r];
    }
    return res;
  }
  int sum(int l, int r) { return sum(r) - sum(l - 1); }
  void add(int idx, int val) {
    idx++;
    for (; idx < n; idx += (idx & (-idx))) {
      bit[idx] += val;
    }
  }
};
