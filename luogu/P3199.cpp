#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/min_mean_C.hpp"

using re = ld;

void Yorisou() {
  INT(N, M);
  VEC(T3<int>, es, M);
  for (Z &[a, b, c] : es) --a, --b;
  Z [s, n] = *min_mean_C(N, es);
  setp(8);
  print(re(s) / n);
}

int main() { Yorisou(); }