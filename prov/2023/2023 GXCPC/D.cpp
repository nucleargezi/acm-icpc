#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M);
  N *= 3;
  dsu g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g.merge(a, b);
  }
  vc<int> c(N);
  FOR(i, N) ++c[g[i]];
  int a = 0, b = 0, s = 0;
  for (int x : c) if (x) {
    x %= 3;
    if (x) ++(x == 1 ? a : b);
  }
  while (a and b) s += 4, --a, --b;
  if (b) s += b / 3 * 8;
  else s += a * 2;
  print(s);
}

int main() { Yorisou(); }