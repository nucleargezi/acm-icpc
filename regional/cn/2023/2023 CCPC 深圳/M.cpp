// https://qoj.ac/contest/1540/problem/8340
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr ll p[] {998244353, 1000000009, 1000000007};

void Yorisou() {
  INT(N, K);
  vc<array<ll, 3>> a(N), m(3);
  FOR(K) FOR(t, 3) m[1][t] = (m[1][t] * 10 + 9) % p[t];
  FOR(t, 3) m[2][t] = m[1][t] * 2 % p[t];
  unique(m);

  FOR(i, N) {
    STR(s);
    vc<int> b(K);
    reverse(s);
    FOR(k, si(s)) b[k % K] += s[k] - '0';
    for (int k = 0, c = 0; k < K or c; ++k) {
      int &x = b[k % K];
      x += c, c = x / 10, x %= 10;
    }
    if (QMIN(b) == 9) continue;
    FOR_R(k, K) FOR(t, 3) a[i][t] = (a[i][t] * 10 + b[k]) % p[t];
  }

  ll s = 0;
  map<array<ll, 3>, int> mp;
  FOR(i, N) {
    ++mp[a[i]];
    FOR(k, i, N) for (var v : m) {
      array<ll, 3> x;
      FOR(t, 3) x[t] = (v[t] - a[i][t] - a[k][t] + 2 * p[t]) % p[t];
      if (mp.contains(x)) s += mp[x];
    }
  }
  print(s);
}

int main() { Yorisou(); }