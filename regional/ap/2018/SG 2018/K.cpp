#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/max_flow.hpp"

void Yorisou() {
  INT(N, K, M);
  int s = N * K, t = s + 1;
  max_flow<int> g(t + 1, s, t);
  FOR(i, K) g.add(s, i * K + (i + 1) % K, 1);
  FOR(M) {
    INT(a, b);
    --a, --b;
    FOR(i, K) g.add(a * K + i, b * K + (i + 1) % K, 1);
  }
  FOR(i, K) g.add((N - 1) * K + i, t, K);
  print(g.flow());
}

int main() { Yorisou(); }