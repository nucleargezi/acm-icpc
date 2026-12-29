#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(C, T);
  ll l = 0, r = C + 1;
  while (r - l > 1) {
    i128 m = mid(l, r);
    if ((m + m + T - 1) * T / 2 < C) l = m;
    else r = m;
  }
  print(l + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}