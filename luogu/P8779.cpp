#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N, M, Q);
  dsu_potential<Add<ll>> g(N + 1);
  FOR(M) {
    INT(l, r);
    LL(x);
    --l;
    g.merge(l, r, x);
  }
  FOR(Q) {
    INT(l, r);
    --l;
    Z rs = g.diff(l, r);
    if (rs) print(*rs);
    else print("UNKNOWN");
  }
}

int main() { Yorisou(); }