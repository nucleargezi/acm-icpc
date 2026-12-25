#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/sht/dij.hpp"
#include "YRS/gg/sht/replacement_paths.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_id_w<ll>>> g(N);
  vc<T3<int>> es(M);
  FOR(i, M) {
    INT(a, b, c);
    --a, --b;
    es[i] = {a, b, c};
    g[a].ep(b, i, c), g[b].ep(a, i, c);
  }
  ll f = dij<ll>(g, 0).fi[N - 1];
  Z d = replacement_paths<ll>(g, 0, N - 1);
  vi s;
  FOR(i, M) if (d[i] == f + 1) s.ep(i + 1);
  print(si(s));
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}