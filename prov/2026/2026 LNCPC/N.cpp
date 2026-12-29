#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mod_inv.hpp"

using T = u128;

constexpr ll P = 1'000'000'000'000'000'003;

ll sq(ll x) {
  ll r = sqrtl(x);
  for (; r * r < x; ++r);
  for (; r * r > x; --r);
  return r;
}

void Yorisou() {
  INT(N);
  LL(D);
  vc<PLL> v;
  ll rs = 0, sm = 0;
  FOR(N) {
    LL(s, a);
    ll r = sq(s);
    if (a <= r) rs = (rs + a + T(s) * mod_inv(a, P)) % P;
    else v.ep(a, r), sm += a - r;
  }
  if (sm <= D) {
    ll s = 0;
    for (var [a, r] : v) s += r;
    rs = (rs + s * 2) % P;
  } else {
    sort(v, [&](var x, var y) { return x.fi * y.se > y.fi * x.se; });
    ll A = 0, R = 0;
    int m = 0;
    FOR(i, si(v)) {
      var [a, r] = v[i];
      A += a, R += r;
      if (i + 1 == si(v) or i128(A - D) * v[i + 1].se >= i128(v[i + 1].fi) * R) {
        m = i + 1;
        break;
      }
    }
    ll x = A - D;
    rs = (rs + x + T(R) * R % P * mod_inv(x, P)) % P;
    FOR(i, m, si(v)) {
      var [a, r] = v[i];
      rs = (rs + a + T(r * r) * mod_inv(a, P)) % P;
    }
  }
  print(rs * 2 % P);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}