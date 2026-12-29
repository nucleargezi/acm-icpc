#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/zeta_mobius.hpp"

void Yorisou() {
  INT(N);
  LL(M);
  VEC(int, a, N);
  int mx = QMAX(a) + 1;
  ll sa = SUM<ll>(a);
  vc<int> c(mx);
  for (int x : a) ++c[x];
  vc<PII> v;
  FOR(i, 1, mx) if (c[i]) v.ep(i, c[i]);
  vc<int> d(c);
  multi_zeta(d);
  
  Z f = [&](ll P, ll D) {
    vc<int> f(mx);
    FOR(i, 1, mx) f[i] = P * i / D;
    div_mobius(f);
    ll s = 0;
    FOR(i, 1, mx) if (d[i]) s += f[i];
    return s;
  };
  Z [q, r] = divmod(M, sa);
  ll s = q * f(1, 1);
  if (r) {
    constexpr int n = 1'000'000'000;
    s += f(bina([&](ll P) {
      ll s = 0;
      for (var [x, w] : v) s += w * (P * x / n);
      return s <= r;
    }, 0, n), n);
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}