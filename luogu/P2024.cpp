#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/add.hpp"
#include "YRS/mod/mint.hpp"

void Yorisou() {
  INT(N, Q);
  dsu_potential<Add<Mint<3>>> g(N);
  int s = 0;
  FOR(Q) {
    INT(op, a, b);
    --a, --b;
    s += max(a, b) >= N or g.merge(a, b, op == 2) == -1;
  }
  print(s);
}

int main() { Yorisou(); }