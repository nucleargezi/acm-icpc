#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(i, 1, N) {
    INT(p);
    --p;
    g[p].ep(i);
  }
  VEC(ll, a, N);
  Z f = [&](Z &f, int n) -> ll {
    if (si(g[n]) == 0) return a[n];
    ll s = 0;
    for (int x : g[n]) s += f(f, x);
    chmin(s, a[n]);
    return s;
  };
  print(f(f, 0));
}

int main() { Yorisou(); }