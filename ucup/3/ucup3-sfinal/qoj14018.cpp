#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  Z I(argsort(a));
  int p = I[0], mn = a[p];
  vc<ll> d(N, inf<ll> / 2);
  d[0] = 0;
  for (int i : I) {
    int k = (i - p + N) % N, w = a[i] - mn;
    if (d[k] <= w) continue;
    int g = gcd(N, k), sz = N / g;
    FOR(s, g) {
      int x = s;
      FOR(sz << 1) {
        int y = x + k;
        if (y >= N) y -= N;
        chmin(d[y], d[x] + w);
        x = y;
      }
    }
  }
  for (Z &x : d) x += 1ll * N * mn;
  print(d);
}

int main() { Yorisou(); }