#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu_potential.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  constexpr int N = 3'000'0;
  dsu_potential<Add<int>> g(N);
  vc<PII> f(N);
  FOR(i, N) f[i] = {i, i};

  INT(Q);
  FOR(Q) {
    CH(op);
    INT(a, b);
    --a, --b;
    if (op == 'M') {
      Z [la, ra] = f[g[a]];
      Z [lb, rb] = f[g[b]];
      g.merge(ra, lb, 1);
      f[g[a]] = {la, rb};
    } else {
      Z s = g.diff(a, b);
      if (s) print(abs(*s) - 1);
      else print(-1);
    }
  }
}

int main() { Yorisou(); }