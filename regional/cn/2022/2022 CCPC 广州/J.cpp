#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/bounded_walk.hpp"

using T = M99;

void Yorisou() {
  INT(N, M);
  T s;
  FOR(i, (M + 1) / 2 + 1) s += bounded_walk<T>(N, 0, i, (M + 1) / 2);
  print(s);
}

int main() { Yorisou(); }