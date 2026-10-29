#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/max_flow.hpp"

void Yorisou() {
  INT(N, M, c, d);
  VEC(string, a, N);
  int K = max(N, M), al = 0;

  int s = N + M, t = s + 1;
  max_flow<int> g(t + 1, s, t);
  FOR(i, N) FOR(k, M) if (a[i][k] != '*') {
    g.add(i, k + N, 1);
    ++al;
  }
  vc<int> es;
  FOR(i, N) es.ep(g.add(s, i, 0));
  FOR(i, M) es.ep(g.add(i + N, t, 0));

  ll rs = 1ll * al * d;
  FOR(k, 1, K + 1) {
    for (int i : es) g.change(i, k);
    chmin(rs, 1ll * c * k + 1ll * d * (al - g.flow()));
  }
  print(rs);
}

int main() { Yorisou(); }