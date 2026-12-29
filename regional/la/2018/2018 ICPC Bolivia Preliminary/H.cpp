#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;
const re l2 = log10l(2), l5 = log10l(5);

void Yorisou() {
  INT(Q);
  FOR(Q) {
    INT(a, b);
    if (a == b) print(a + 1);
    else {
      int d = min(a, b), k = max(a, b) - d;
      print(d + int(k * (a < b ? l5 : l2)) + 1);
    }
  }
}

int main() { Yorisou(); }