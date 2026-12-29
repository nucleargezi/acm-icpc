#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N, T);
  VEC(T3<int>, a, N);
  re k = bina_real<re>([&](re k) -> bool {
    re s = 0;
    for (var [l, r, d] : a) s += clamp(k * d, re(l), re(r));
    return s <= T;
  }, 0, 1'000'000);
  for (var [l, r, d] : a) print(clamp(k * d, re(l), re(r)));
}

int main() { Yorisou(); }