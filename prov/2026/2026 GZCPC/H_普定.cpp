#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/mcf.hpp"

void Yorisou() {
  INT(N, M);
  int s = N + M, t = s + 1;
  mcf g(t + 1);
  FOR(i, N) g.add(i, t, 1, 0);
  FOR(i, N, N + M) {
    INT(a, b);
    --a, --b;
    g.add(s, i, 1, 0);
    g.add(i, b, 1, 0);
    g.add(i, a, 1, 1);
  }
  Z [f, c] = g.flow(s, t);
  print(f == N ? c : -1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}