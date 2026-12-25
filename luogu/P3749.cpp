#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/multi_submodular.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, op, N);
  vc<vc<int>> d(N, vc<int>(N));
  ll dt = 1;
  FOR(l, N) FOR(r, l, N) {
    IN(d[l][r]);
    dt += max(0, d[l][r]);
  }
  int A = QMAX(op);
  vc<int> K(N + A + 1, 2);
  FOR(i, N) K[i] = i + 2;
  multi_submodular g(K);

  FOR(i, 1, A + 1) g.add(N + i, vc<int>{0, M * i * i});
  FOR(i, N) {
    vc<ll> f(K[i]);
    ll c = op[i];
    FOR(t, 1, K[i]) {
      c -= d[i - t + 1][i];
      f[t] = c;
    }
    g.add(i, f);
    vc<vc<ll>> p(K[i], vc<ll>(2));
    FOR(t, 1, K[i]) p[t][0] = dt;
    g.add(i, N + op[i], p);
    if (i) {
      vc<vc<ll>> q(K[i], vc<ll>(K[i - 1]));
      FOR(t, K[i]) FOR(b, K[i - 1]) q[t][b] = dt * max(0, t - b - 1);
      g.add(i, i - 1, q);
    }
  }
  print(-g.flow());
}

int main() { Yorisou(); }