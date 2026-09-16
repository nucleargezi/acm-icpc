#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  VEC(string, a, 26);
  LL(K);
  if (K > 50) {
    int x = s[0] - 'a';
    array<int, 26> f;
    FOR(i, 26) f[i] = a[i][0] - 'a';
    for (ll k = K - 50; k; k >>= 1) {
      if (k & 1) x = f[x];
      Z g = f;
      FOR(i, 26) f[i] = g[g[i]];
    }
    s = char('a' + x), K = 50;
  }

  constexpr ll in = 1'000'000'000'000'000ll;
  vc<array<ll, 26>> f(K + 1);
  f[0].fill(1);
  FOR(i, 1, K + 1) FOR(k, 26) {
    for (char c : a[k]) f[i][k] = min(in, f[i][k] + f[i - 1][c - 'a']);
  }
  vc<ll> b(si(s) + 1);
  FOR(i, si(s)) b[i + 1] = min(in, b[i] + f[K][s[i] - 'a']);

  INT(Q);
  FOR(Q) {
    LL(m);
    int i = lb(b, m) - 1, x = s[i] - 'a';
    m -= b[i];
    FOR_R(i, K) {
      for (char c : a[x]) {
        if (m > f[i][c - 'a']) m -= f[i][c - 'a'];
        else {
          x = c - 'a';
          break;
        }
      }
    }
    print(char('a' + x));
  }
}

int main() { Yorisou(); }