#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, a, N + 1);
  vc<vc<int>> vs;
  FOR(2) {
    vc<int> f;
    for (Z &[x, y] : a) f.ep(x);
    unique(f);
    vs.ep(vc<int>(si(f), -1));
    for (Z &[x, y] : a) x = lb(f, x), swap(x, y);
  }
  dsu g(N + 1);
  FOR(i, N + 1) {
    var [x, y] = a[i];
    if (vs[0][x] != -1) g.merge(vs[0][x], i);
    if (vs[1][y] != -1) g.merge(vs[1][y], i);
    vs[0][x] = vs[1][y] = i;
  }
  print(N + g.c - 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}