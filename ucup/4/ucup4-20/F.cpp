#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(ll, a, N);
  a = pre_sum(a);
  vc<ll> f(N + 1);
  vc<array<ll, 3>> st(K + 1);
  FOR(k, 1, N - K + 1) {
    int n = 0;
    ll ls = f[k - 1];
    FOR(i, k, k + K + 1) {
      ll x = max(a[i], a[i - 1]), v = ls - a[i - 1];
      ls = f[i];
      while (n and st[n - 1][0] <= x) chmin(v, st[--n][1]);
      f[i] = x + v;
      if (n) chmin(f[i], st[n - 1][2]);
      st[n++] = {x, v, f[i]};
    }
  }
  print(f[N]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}