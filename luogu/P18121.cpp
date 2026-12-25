#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/dmint_t.hpp"
#include "YRS/mod/binom.hpp"

using T = dmint;

void Yorisou() {
  INT(N, K, M);
  ++N;
  T::set_mod(M);
  T s = 0;
  FOR(i, K + 1) {
    T a = 1, b = 1;
    FOR_R(j, topbit(N)) {
      T x = a * a + b * b * i, y = (a + a) * b;
      if (N >> j & 1) a = x + i * y, b = x + y;
      else a = x, b = y;
    }
    s = C(K, i) * a - s;
  }
  print(s);
}

int main() { Yorisou(); }