#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

using re = ld;

void Yorisou() {
  re a[55]{};
  a[1] = 1;
  FOR(i, 3, 51, 2) a[i] = a[i - 2] * 2;
  FOR(i, 2, 51, 2) a[i] = a[i - 1] * sqrtl(2);
  INT(Q);
  setp(2);
  FOR(Q) {
    INT(x);
    print(a[x]);
  }
}

int main() { Yorisou(); }