#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/monge.hpp"

void Yorisou() {
  INT(N, K);
  VEC(ll, a, N);
  ll rs = inf<ll>;
  vc<ll> s(N + 1), c(N + 1);
  FOR(N) {
    FOR(i, N) c[i + 1] = c[i] + a[i];
    FOR(i, N) s[i + 1] = s[i] + a[i] * i;
    Z w = [&](int l, int r) -> ll {
      ll cc = c[r] - c[l], ss = s[r] - s[l];
      return ss - cc * l;
    };
    chmin(rs, monge_dp<ll>(N, w, 1, K));
    rotate(bg(a), bg(a) + 1, ed(a));
  }
  print(rs);
}

int main() { Yorisou(); }