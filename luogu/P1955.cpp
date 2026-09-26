#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(Q);
  VEC(T3<int>, q, Q);
  vc<int> f;
  for (var [i, k, e] : q) f.ep(i), f.ep(k);
  unique(f);
  dsu g(si(f));
  for (Z &[i, k, e] : q) {
    i = lb(f, i), k = lb(f, k);
    if (e) g.merge(i, k);
  }
  for (Z &[i, k, e] : q) if (not e) {
    if (g[i] == g[k]) return NO();
  }
  YES();
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}