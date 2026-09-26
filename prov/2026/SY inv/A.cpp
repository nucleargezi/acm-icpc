#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, a, b, c, cc, d);
  ll cs = min(c, cc), v = b * c, w = d * cc - min(v, d * cs);
  vc<ll> f(N + 1);
  FOR(i, 1, N + 1) {
    f[i] = a * min(v, min<ll>(i, d) * cs + max(0ll, i - d) * c) + f[i - 1];
  }
  ll rs = f[N];
  FOR(i, 1, N / (d + 1) + 1) {
    int q = (N - i) / (i + 1), r = (N - i) % (i + 1);
    ll t = q < d ? i * f[d] + f[N - i * (d + 1)] : (i + 1 - r) * f[q] + r * f[q + 1];
    chmin(rs, t + i * w);
  }
  print(rs);
}

int main() { Yorisou(); }