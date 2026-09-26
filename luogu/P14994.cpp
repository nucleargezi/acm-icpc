#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/line/01/sp.hpp"
#include "YRS/mod/mint_t.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  vc<vc<PII>> g(N);
  FOR(M) {
    INT(a, b, w);
    --a, --b;
    g[a].ep(b, w);
    g[b].ep(a, w);
  }
  vc<int> d(N, -1);
  T rs = 0;
  FOR(i, N) if (d[i] == -1) {
    vc<int> q{i};
    sp<int> f;
    d[i] = 0;
    FOR(k, si(q)) {
      int n = q[k];
      for (var [t, w] : g[n]) {
        if (d[t] == -1) d[t] = d[n] ^ w, q.ep(t);
        else f.ins(d[n] ^ d[t] ^ w);
      }
    }
    array<int, 30> c{};
    for (int k : q) {
      int x = f.min(d[k]);
      FOR(j, 30) c[j] += x >> j & 1;
    }
    int n = si(q);
    FOR(k, 30) rs += T(2) * c[k] * (n - c[k]) * (1 << k);
  }
  print(rs);
}

int main() { Yorisou(); }