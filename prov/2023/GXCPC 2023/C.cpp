#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/hld.hpp"

void Yorisou() {
  INT(N, Q);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  hld v(g);
  FOR(Q) {
    INT(a, t, b);
    --a, --t, --b;
    int c = v.lca(a, t) ^ v.lca(a, b) ^ v.lca(t, b);
    if (v.dist(a, c) >= v.dist(b, c)) {
      int d = (v.dist(a, b) + 1) / 2;
      print(d, v.jump(a, b, d) + 1);
    } else {
      print(v.dist(b, t), t + 1);
    }
  }
}

int main() { Yorisou(); }