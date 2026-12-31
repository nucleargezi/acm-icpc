#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = double;

void Yorisou() {
  INT(N, M, E);
  REAL(P);
  vc<T4<int>> es(M << 1);
  FOR(i, M) {
    INT(a, b, s, t);
    --a, --b;
    es[i << 1] = {t, 1, b, i};
    es[i << 1 | 1] = {s + 1, 0, a, i};
  }
  sort(es, greater());
  vc<int> pr(N, E + 1);
  vc<re> f(N), g(N), dp(M);
  f[N - 1] = 1;
  for (var [t, op, n, i] : es) {
    if (pr[n] > t) {
      re pp = pow(P, pr[n] - t);
      pr[n] = t;
      g[n] = (1 - pp) * f[n] + pp * g[n];
    }
    if (op) dp[i] = g[n];
    else chmax(f[n], dp[i]);
  }
  print(f[0]);
}

int main() { Yorisou(); }