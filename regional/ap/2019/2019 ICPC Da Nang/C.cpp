#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/mod/barrett.hpp"

using T = M11;
using fps = vc<T>;
using cf = const fps &;

fps conv(cf a, cf b) {
  int n = si(a), m = si(b);
  fps c(n + m - 1);
  FOR(i, n) FOR(k, m) c[i + k] += a[i] * b[k];
  return c;
}

void Yorisou() {
  LL(N);
  INT(P, K);
  const barrett M(P);
  if (N == 1 or P == 2 or P == 5) {
    int c = 0;
    FOR(i, N != 1, 10) c += M(i) == (uint)K;
    return print(T(c) * T(10).pow((N - 1) / 2));
  }
  int L = P - 1;
  vc<int> pw(L, 1);
  FOR(i, 1, L) pw[i] = M(pw[i - 1] * 10);
  Z w = [&](int i) { return M(pw[i % L] + pw[(N - 1 - i) % L]); };
  Z ad = [&](fps &a, int w, int l = 0) {
    fps b(P);
    FOR(i, P) FOR(k, l, 10) b[M(i + k * w)] += a[i];
    a = move(b);
  };
  Z ml = [&](cf a, cf b) {
    Z c = conv(a, b);
    FOR(i, P, si(c)) c[i - P] += c[i];
    sh(c, P);
    return c;
  };

  ll m = N / 2 - 1;
  fps f(P), g(P);
  f[0] = g[0] = 1;
  FOR(i, 1, min<ll>(m, L) + 1) {
    ad(g, w(i));
    if (i == m % L) f = g;
  }
  for (ll n = m / L; n; n >>= 1, g = ml(g, g)) if (n & 1) f = ml(f, g);
  ad(f, w(0), 1);
  if (N & 1) ad(f, pw[N / 2 % L]);
  print(f[K]);
}

int main() { Yorisou(); }