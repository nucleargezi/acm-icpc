#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  LL(a, b);
  if (a > b) swap(a, b);
  re th = bina_real<re>([&](re th) -> re {
    re rs = pi - th - pi / 3, sz = a / sinl(th);
    return sz * sinl(rs) - a - b >= 0;
  }, 0, pi * 2 / 3, 100);
  re sz = a / sinl(th);
  print(sz * sz * sqrtl(3) / 4);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}