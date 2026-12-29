#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, R, l, r);
  FOR(N) {
    LL(x);
    if (l < r) if (x + R <= l) return print("GOAL");
    if (l > r) if (x - R >= l) return print("GOAL");
  }
  print("NO GOAL");
}

int main() { Yorisou(); }