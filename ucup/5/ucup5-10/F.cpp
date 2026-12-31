#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  LL(N, T);
  ll s = 0;
  FOR(N) {
    LL(x);
    if (x <= T and (s += T + 1 - x) > 2 * T) return NIE();
  }
  TAK();
}

int main() { Yorisou(); }