#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N, K);
  vc<ll> a(N, inf<ll>), b(a), c(a);
  FOR(i, N) FOR(k, K) {
    LL(x);
    chmin(a[i], x);
  }
  RET(ll, v, N, K);
  FOR(i, N) FOR(k, K) chmin(b[i], v[i][k]);
  FOR(i, N - 1) FOR(k, K) {
    LL(x);
    chmin(c[i], v[i][k] + x);
  }
  ll x = a.back(), y = b.back();
  FOR_R(i, N - 1) {
    ll d = a[i] + min(x, y);
    y = min(b[i] + y, c[i] + x);
    x = d;
  }
  print(min(x, y));
}

int main() { Yorisou(); }