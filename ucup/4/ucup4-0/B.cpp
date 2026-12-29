#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = Mint<998244353>;

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
    g[b].ep(a);
  }
  Z f = [&](Z &f, int n, int p) -> pair<T, T> {
    int ch = 0;
    T a = 1, b = 0;
    for (int x : g[n]) if (x != p) {
      ++ch;
      Z [c, d] = f(f, x, n);
      b = a * d + b * (c + d);
      a *= c + d;
    }
    if (not ch) return {1, 1};
    return {a, b};
  };
  print(f(f, 0, -1).fi);
}

int main() { Yorisou(); }