#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/k_short_walk.hpp"

using re = double;

void Yorisou() {
  INT(N, M);
  re E, s = 0, c = 0;
  IN(E);
  vc<vc<edge_w<re>>> g(N);
  FOR(M) {
    INT(a, b);
    re w;
    IN(w);
    --a, --b;
    if (a != N - 1) g[a].ep(b, w);
  }
  int rs = 0;
  k_short_walk<re>(g, 0, N - 1, [&](re w) -> bool {
    re x = w - c, t = s + x;
    if (t > E + 1e-8) return 0;
    c = t - s - x, s = t, ++rs;
    return s + w <= E + 1e-8;
  });
  print(rs);
}

int main() { Yorisou(); }