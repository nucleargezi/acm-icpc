#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N, M);
  dsu_potential<Add<ll>> g(N + 1);
  bool ok = 1;
  FOR(M) {
    INT(l, r, x);
    --l;
    ok &= g.merge(l, r, x) != -1;
  }
  print(ok ? "true" : "false");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}