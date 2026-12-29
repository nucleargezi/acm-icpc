#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/gg/bcc_v_e.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_id>> g(N);
  FOR(i, M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b, i), g[b].ep(a, i);
  }
  YES(si(bcc_v_e(g).fi) == 1 and N >= 3);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}