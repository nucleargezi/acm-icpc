#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/lct/lct_simple.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/al/am/mincnt_add.hpp"

void Yorisou() {
  INT(N, M);
  VEC(PII, es, M);
  for (Z &[a, b] : es) --a, --b;
  lct_simple lct(N);
  vc<int> in(N), pr(N, -1);
  segl_t<Mincnt_add<int>> seg(M, [](int) -> PII { return {0, 1}; });
  ll rs = 0;
  int l = 0;
  FOR(r, M) {
    Z [x, y] = es[r];
    while (in[x] == 2 or in[y] == 2 or lct.same(x, y)) {
      Z [a, b] = es[l++];
      lct.cut(a, b);
      --in[a], --in[b];
    }
    lct.link(x, y);
    for (int x : {x, y}) ++in[x], seg.apply(pr[x] + 1, r + 1, 1), pr[x] = r;
    seg.apply(0, r + 1, -1);
    Z [mn, c] = seg.prod(l, r + 1);
    if (mn == 1) rs += c;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}