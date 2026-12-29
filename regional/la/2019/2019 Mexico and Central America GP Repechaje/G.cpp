// https://qoj.ac/contest/4847/problem/27818
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, C);
  if (N == 1) return print(C);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }

  ll s = 0;
  Z f = [&](Z &f, int n, int p) -> int {
    bool cv = 0, pin = 0;
    for (int x : g[n]) if (x != p) {
      int tp = f(f, x, n);
      if (tp == 2) cv = 1;
      else if (tp == 0) pin = 1;
    }
    if (pin or (not cv and p == -1)) return ++s, 2;
    return cv;
  };
  f(f, 0, -1);
  print(s * C);
}

int main() { Yorisou(); }