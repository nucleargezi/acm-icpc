#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/mcf.hpp"

constexpr int B = 12, V = 1 << B, U = V - 1, C = 100000 + U + U;

void Yorisou() {
  INT(N, M, K);
  VEC(int, a, N);
  VEC(int, b, N);
  int s = N * 2 + V, t = s + 1;
  mcf<int, int> g(t + 1);
  FOR(i, N) {
    g.add(s, i, 1, 0);
    g.add(i, N * 2 + a[i], 1, 100000 - a[i]);
    g.add(N * 2 + (U ^ b[i]), N + i, 1, U - b[i]);
    g.add(N + i, t, 1, 0);
  }
  FOR(i, V) FOR(k, B) g.add(N * 2 + i, N * 2 + (i ^ (1 << k)), K, 1 << k);
  FOR(M) {
    INT(x, y, c);
    --x, --y;
    g.add(x, y + N, 1, C - 2 * (a[x] | b[y]) - c);
  }
  Z sl = g.slope(s, t, K);
  int n = si(sl);
  vc<int> rs(K);
  FOR(i, 1, n) {
    Z [r, c] = sl[i];
    Z [l, d] = sl[i - 1];
    int k = (c - d) / (r - l);
    FOR(i, l, r) d += k, rs[i] = C * i + C - d;
  }
  print(rs);
}

int main() { Yorisou(); }