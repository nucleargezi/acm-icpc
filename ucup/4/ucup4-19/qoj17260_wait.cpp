#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, M, a, b, r);
  if (N > M) swap(N, M);
  ll rs = 0, c = 0;
  Z f = [&](ll n, ll d) {
    vc<PLL> f(3 * r, {-1, 0});
    for (ll i = 0; i < n; ++i) {
      Z &[p, s] = f[c + r];
      if (p != -1) {
        ll sz = i - p, k = (n - i) / sz;
        rs += (rs - s) * k, i += sz * k;
        if (i == n) break;
      } else p = i, s = rs;
      ll x = c + d, y = (x % r + r) % r;
      rs += y, c = (x - y) / r + y;
    }
  };
  f(N, a * b), f(M - N, 0), f(N, -a * b);
  string s;
  while (rs) s += '0' + rs % r, rs /= r;
  if (s.empty()) s = "0";
  reverse(s);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}