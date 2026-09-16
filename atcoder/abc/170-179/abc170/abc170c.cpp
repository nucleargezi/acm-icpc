#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(x, N);
  VEC(int, a, N);
  int d = inf<int>, s = 0;
  FOR(i, -200, 200) if (not count(all(a), i) and chmin(d, abs(i - x))) s = i;
  print(s);
}

int main() { Yorisou(); }