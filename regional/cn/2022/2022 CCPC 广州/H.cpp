#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, s, N);
  sort(s);
  vc<int> a, b;
  FOR(i, 2 * (N + K + 1)) {
    if (not fd(s, i)) (i & 1 ? a : b).ep(i);
  }
  reverse(a);
  reverse(b);
  FOR(i, K) pop(a), pop(b);
  Alice(a.back() > b.back());
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}