#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/xor.hpp"

void Yorisou() {
  INT(N, M);
  vc<T3<int>> es(M);
  vc<int> f;
  for (Z &[a, b, c] : es) {
    IN(a, b);
    STR(s);
    c = s[0] == 'o';
    f.ep(a), f.ep(b);
  }
  unique(f);
  dsu_potential<Xor<int>> g(si(f) + 1);
  FOR(i, M) {
    Z [a, b, c] = es[i];
    a = lb(f, a), b = ub(f, b);
    if (g.merge(a, b, c) == -1) return print(i);
  }
  print(M);
}

int main() { Yorisou(); }