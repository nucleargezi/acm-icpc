#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"
#include "YRS/ds/basic/retsu.hpp"

using T = M11;

void Yorisou() {
  LL(N, M);
  INT(K);
  int L = max(0, topbit(M)) + 1, S = (K / 2) * (K - K / 2) + 1;
  if ((N >> L) >= S) return print(0);
  retsu<T> f(S, K + 1), g(S, K + 1);
  f[0][0] = 1;
  FOR(b, L) {
    g.fill(0);
    FOR(i, K + 1) FOR(k, i + 1) FOR(j, K - i + 1) {
      int c = (k + j) * (K - k - j), t = (M >> b & 1) ? k : i + j;
      T co = C(i, k) * C(K - i, j);
      FOR(s, S) {
        int x = s + c;
        if ((x & 1) == (N >> b & 1)) g[x >> 1][t] += co * f[s][i];
      }
    }
    swap(f, g);
  }
  print(f[N >> L][0]);
}

int main() { Yorisou(); }