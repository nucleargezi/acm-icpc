#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/xor.hpp"

void Yorisou() {
  INT(N, M, Q);
  dsu_potential<Xor<int>> g(N);
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    g.merge(a, b, c);
  }
  FOR(Q) {
    INT(a, b);
    --a, --b;
    print(*g.diff(a, b));
  }
}

int main() { Yorisou(); }