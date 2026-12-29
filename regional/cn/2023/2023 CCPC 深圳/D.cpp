// https://qoj.ac/contest/1540/problem/8331
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/random/rng.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  vc<ull> bs(N), a(N), b(N);
  FOR(i, N) bs[i] = rng_64();
  FOR(i, M) a[i] = bs[i], b[i] = bs[(i + 1) % M];

  vc<int> sz(N), d(N);
  FOR(i, M) sz[i] = 1;
  Z f = [&](Z &f, int n, int p) -> void {
    for (int x : g[n]) if (x != p) {
      d[x] = d[n] + 1;
      f(f, x, n);
      sz[n] += sz[x];
      a[n] ^= a[x];
      b[n] ^= b[x];
    }
  };
  f(f, N - 1, -1);
  vc<pair<int, ull>> x, y;
  FOR(i, N) if (sz[i] > 1) {
    x.ep(d[i], a[i]);
    y.ep(d[i], b[i]);
  }
  sort(x), sort(y);
  print(x == y ? "Doddle" : "Tie");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}