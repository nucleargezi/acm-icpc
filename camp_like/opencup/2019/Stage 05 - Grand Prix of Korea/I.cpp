#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/mdst.hpp"
#include "YRS/gg/bs.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_id_w<int>>> g(N);
  vc<PII> ee(M);
  FOR(i, M) {
    INT(a, b, c);
    --a, --b;
    ee[i] = {a, b};
    g[a].ep(b, i, c);
    g[b].ep(a, i, c);
  }
  Z [d, es] = mdst(g);
  print(d);
  for (int i : es) {
    var [a, b] = ee[i];
    print(a + 1, b + 1);
  }
}

int main() { Yorisou(); }