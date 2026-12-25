// https://qoj.ac/contest/520/problem/1292
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tr.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  INT(N);
  vc<vi> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  tr t(g);
  vc<P> rs(N);
  FOR(i, 1, N) {
    int a = t.V[i];
    re ang = pi * i / N;
    rs[a] = rs[t.fa[a]] + P{cosl(ang), sinl(ang)};
  }
  for (var p : rs) print(p);
}

int main() { Yorisou(); }