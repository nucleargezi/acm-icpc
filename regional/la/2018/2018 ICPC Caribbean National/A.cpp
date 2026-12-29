#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(Q);
  sbit bit(1'000'000);
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(x);
      --x;
      bit.add(x, 1);
    } else {
      INT(l, r);
      --l;
      print(bit.prod(l, r));
    }
  }
}

int main() { Yorisou(); }