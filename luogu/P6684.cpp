#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/rb/rb_dsu.hpp"
#include "YRS/ds/rb/rb_maxr.hpp"

void Yorisou() {
  INT(N, M, Q);
  VEC(PII, es, M);
  for (Z &[a, b] : es) --a, --b;
  rb_dsu g(N << 1);
  Z ad = [&](int i) -> bool {
    var [a, b] = es[i < M ? i : i - M];
    if (g[a] == g[b]) return 0;
    g.merge(a, b + N), g.merge(b, a + N);
    return 1;
  };
  Z sa = [&]() { return int(g); };
  Z rb = [&](int t) { g(t); };
  vc<int> f(rb_maxr(M << 1, ad, ad, sa, rb));
  FOR(Q) {
    INT(l, r);
    YES(l + M - 1 > f[r]);
  }
}

int main() { Yorisou(); }