#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/bcc_e.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_id>> g(M);
  vc<vc<int>> e(N);
  FOR(i, M) {
    INT(n);
    VEC(int, a, N);
    for (int x : a) e[--x].ep(i);
  }
  vc<int> c(M);
  int t = 0;
  for (var e : e) if (si(e)) {
    if (si(e) == 1) ++c[e[0]];
    else {
      int a = e[0], b = e[1];
      ++c[a], ++c[b];
      g[a].ep(b, t), g[b].ep(a, t);
      ++t;
    }
  }
  
  Z [T, id] = bcc_e(g);
  vc<vc<int>> vs(T);
  vc<int> w(T);
  FOR(n, M) vs[id[n]].ep(n), w[id[n]] += c[n];
  int s = 0;
  FOR(i, T) {
    int n = si(vs[i]);
    if (n == 1) {
      s += min(2, c[vs[i][0]]);
    } else {
      s += 2 * n;
      if ((n & 1) and w[i] == n * 2) --s;
    }
  }
  print(s);
}

int main() { Yorisou(); }