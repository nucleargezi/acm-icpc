#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N, rr);
  VEC(re, a, N);
  VEC(re, l, N);
  re d = bina_real<re>([&](re d) -> bool {
    re s = 0;
    FOR(i, N) {
      re x = min(l[i], d * abs(a[i]));
      s += x * x;
    }
    return s <= rr;
  }, 0, 1);
  FOR(i, N) a[i] = clamp(d * a[i], -l[i], l[i]);
  print(a);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}