#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<vc<PII>> g(N);
  FOR(N - 1) {
    INT(a, b, c);
    --a, --b;
    c &= 1;
    g[a].ep(b, c), g[b].ep(a, c);
  }

  ll rs = 0;
  Z f = [&](Z &f, int n, int p) -> PLL {
    ll a = 1, b = 0;
    for (Z [x, c] : g[n]) if (x != p) {
      Z [l, r] = f(f, x, n);
      if (c) swap(l, r);
      rs += a * r + b * l;
      a += l, b += r;
    }
    return {a, b};
  };
  f(f, 0, -1);
  print(rs);
}

int main() { Yorisou(); }