// https://qoj.ac/contest/520/problem/1291
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  vc<int> in(N), w(N);
  FOR(i, N) {
    INT(c, n);
    w[i] = c;
    FOR(n) {
      INT(x);
      --x;
      g[i].ep(x);
      ++in[x];
    }
  }

  min_heap<PII> q;
  int of = N - 1;
  ll rs = 0;
  FOR(i, N) if (in[i] == 0) q.eb(w[i], i);
  while (si(q)) {
    Z [d, n] = pop(q);
    chmax(rs, d + of);
    --of;
    for (int x : g[n]) if (--in[x] == 0) q.eb(w[x], x);
  }
  print(rs);
}

int main() { Yorisou(); }