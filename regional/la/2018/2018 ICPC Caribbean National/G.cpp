#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/un/nxt_dsu.hpp"
#include "YRS/gg/bcc_e_implicit.hpp"

void Yorisou() {
  for (int i = 1, N, M; IN(N, M), N; ++i) {
    print(format("Case #{}:", i));
    nxt_dsu vis;
    vc<int> pos;
    vc<vc<PII>> g(N);
    FOR(M) {
      INT(a, l, r);
      --a, --l;
      g[a].ep(l, r);
    }
    
    Z in = [&]() { vis = nxt_dsu(N), pos.assign(N, 0); };
    Z dl = [&](int x) { vis.del(x); };
    Z ge = [&](int n) {
      for (int &i = pos[n]; i < si(g[n]); ++i) {
        Z [l, r] = g[n][i];
        if (int x = vis[l]; x < r) return x;
      }
      return -1;
    };
    Z [C, id] = bcc_e_implicit(N, in, ge, dl);
    
    INT(Q);
    FOR(Q) {
      INT(a, b);
      --a, --b;
      yes(id[a] == id[b]);
    }
  }
}

int main() { Yorisou(); }