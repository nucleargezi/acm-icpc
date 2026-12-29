// https://qoj.ac/contest/4844/problem/27779
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vc<T3<int>> es(M);
  FOR(i, M) {
    INT(n, m, c);
    int f = 0, t = 0;
    FOR(n) {
      INT(x);
      --x;
      f |= 1 << x;
    }
    FOR(m) {
      INT(x);
      --x;
      t |= 1 << x;
    }
    es[i] = {f, t, c};
  }
  vc<int> d(1 << N, inf<int>);
  min_heap<PII> q;
  q.eb(d[0] = 0, 0);
  while (si(q)) {
    Z [ds, n] = pop(q);
    if (ds != d[n]) continue;
    for (var [f, t, c] : es) if ((n & f) == f) {
      int to = (n ^ f) | t;
      if (chmin(d[to], ds + c)) q.eb(ds + c, to);
    }
  }
  int t = (1 << N) - 1;
  print(d[t] == inf<int> ? -1 : d[t]);
}

int main() { Yorisou(); }