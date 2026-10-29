#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/flow/regular_decomp.hpp"

void Yorisou() {
  INT(N, A, B);
  retsu<int> a(N, N);
  retsu<char> f(N, N), g(N, N);
  vc<int> c(N);
  FOR(i, A) FOR(k, B) {
    INT(x);
    --x;
    a[i][k] = x;
    f[i][x] = g[k][x] = 1;
    ++c[x];
  }
  if (QMIN(c) < A + B - N) return No();
  int K = N - B;
  vc<PII> es;
  vc<int> d(N, K);
  FOR(i, A) FOR(k, N) if (not f[i][k]) es.ep(i, k), --d[k];
  int p = 0;
  FOR(i, A, N) FOR(K) {
    while (not d[p]) ++p;
    es.ep(i, p), --d[p];
  }
  Z re = regular_decomp(N, K, es);
  FOR(i, K) FOR(k, A) {
    int x = es[re[i][k]].se;
    a[k][B + i] = x, g[B + i][x] = 1;
  }
  es.clear();
  FOR(i, N) FOR(k, N) if (not g[i][k]) es.ep(i, k);
  re = regular_decomp(N, N - A, es);
  FOR(i, N - A) FOR(k, N) a[A + i][k] = es[re[i][k]].se;
  for (int &x : a.a) ++x;
  Yes();
  print(a);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}