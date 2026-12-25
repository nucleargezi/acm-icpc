#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/permutation_tree.hpp"
#include "YRS/ttr/hld.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  for (int &x : a) --x;
  permutation_tree pt(a);
  int n = si(pt.a);
  vc<vc<int>> g(n);
  FOR(i, n) g[i] = move(pt.a[i].c);
  hld v(g, pt.rt, 1);
  INT(Q);
  FOR(Q) {
    INT(a, b);
    --a, --b;
    int c = v.lca(a, b), l, r;
    var w = pt[c];
    if (w.t == 0 or w.t == 3) {
      l = w.l + 1, r = w.r;
    } else {
      var ls = pt[v.jump(c, a, 1)];
      var rs = pt[v.jump(c, b, 1)];
      l = ls.l + 1, r = rs.r;
    }
    print(l, r);
  }
}

int main() { Yorisou(); }