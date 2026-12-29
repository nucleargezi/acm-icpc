#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void YES(bool o = 1) { print(o ? "Insight" : "Maya"); }

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  a.ep(0);
  sort(a);
  bool f = 0;
  FOR_R(i, 1, N + 1, 2) if ((a[i] - a[i - 1]) & 1) f = 1;
  YES(f);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}