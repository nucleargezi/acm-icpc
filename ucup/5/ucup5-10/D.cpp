#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, M);
  VEC(string, a, N);
  vc<int> s;
  FOR(k, M) FOR(i, N) if (a[i][k] == '1') {
    s.ep(k);
    break;
  }
  if (s.empty()) return NIE();
  FOR(i, N) {
    bool f = 0, g = 0;
    for (int k : s) (a[i][k] == '0' ? f : g) = 1;
    if (not(f & g)) return NIE();
  }
  TAK();
}

int main() { Yorisou(); }