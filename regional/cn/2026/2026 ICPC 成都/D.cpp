#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  LL(a, b, ha, hb);
  ll d = min(ceil(ha, b), ceil(hb, a)) - 1;
  ha -= b * d, hb -= a * d;
  YES(ha > (b << 2));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}