#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  set<int> se{0, 1'000'000};
  INT(N);
  FOR(N) {
    INT(x);
    Z [it, ok] = se.eb(x);
    if (not ok) print(x, x);
    else print(*prev(it), *next(it));
  }
}

int main() { Yorisou(); }