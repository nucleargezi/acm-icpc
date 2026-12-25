#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/xor.hpp"

void Yorisou() {
  INT(N, M);
  dsu_potential<Xor<int>> g(N);
  VEC(T3<int>, es, M);
  for (Z &[a, b, c] : es) --a, --b, swap(a, c);
  sort(es, greater());
  for (var [c, b, a] : es) if (g.merge(a, b, 1) == -1) return print(c);
  print(0);
}

int main() { Yorisou(); }