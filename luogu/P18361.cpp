#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/dsu_on_tree.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }

  vc<int> c(N + 1);
  vc<ll> rs(N);
  ll s = 0;
  Z add = [&](int n) { s += 2 * c[a[n]]++ + 1; };
  Z rm = [&](var vs) {
    for (int n : vs) c[a[n]] = 0;
    s = 0;
  };
  dsu_on_tree(g, add, rm, [&](int n) { rs[n] = s; });
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}