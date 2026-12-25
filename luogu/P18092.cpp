#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/mcf.hpp"

void Yorisou() {
  INT(N, M, W, H, K);
  VEC(int, fa, W + H);
  VEC(int, q, W);
  fa.insert(bg(fa), 0);
  q.insert(bg(q), 0);

  int T = W + H + N * M + 1;
  mcf g(T + 1);
  FOR(i, 1, W + H + 1) g.add(fa[i], i, i <= W ? K : 1, 0);
  FOR(i, H) {
    INT(n);
    FOR(n) {
      INT(d, t);
      --d;
      g.add(W + i + 1, W + H + d * M + t, 1, 0);
    }
  }
  FOR(i, N * M) g.add(W + H + i + 1, T, 1, 0);
  
  ll s = 0;
  FOR(K) {
    Z [c, w] = g.flow(0, T, 1);
    if (not c) return print(-1);
    s += w;
    FOR(i, 1, W + 1) {
      Z &e = g.eg(i - 1), &r = g.g[e.to][e.re];
      ll d = q[i] - q[fa[i]];
      e.w = d * r.c;
      r.w = d * (1 - r.c);
    }
  }
  print(s);
}

int main() { Yorisou(); } 