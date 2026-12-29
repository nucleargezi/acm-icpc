#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/range_pa_dsu.hpp"

void Yorisou() {
  INT(N, M);
  vc<tuple<int, int, int, int>> es(M);
  for (Z &[w, l, r, c] : es) {
    IN(l, r, c, w);
    --l, --r;
  }
  range_pa_dsu g(N);
  sort(es);
  ll s = 0;
  for (var [w, l, r, c] : es) s += 1ll * w * si(g.merge(l, r, c));
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}