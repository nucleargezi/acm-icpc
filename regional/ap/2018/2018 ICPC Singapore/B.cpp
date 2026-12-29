#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"
#include "YRS/gg/c3/enum_c3.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  dsu u(N);
  VEC(PII, es, M);
  for (Z &[a, b] : es) {
    --a, --b;
    u.merge(a, b);
    g[a].ep(b);
    g[b].ep(a);
  }
  int tr = 0;
  vc<char> c(N, -1);
  Z f = [&](Z &f, int n) -> void {
    for (int x : g[n]) {
      if (c[x] == -1) c[x] = c[n] ^ 1, f(f, x);
      else if (c[x] == c[n]) tr = 1;
    }
  };
  FOR(i, N) if (c[i] == -1) c[i] = 0, f(f, i);
  print(u.c - tr);
}

int main() { Yorisou(); }