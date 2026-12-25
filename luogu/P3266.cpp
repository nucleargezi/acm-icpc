#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/bounded_walk.hpp"

using T = M11;

void Yorisou() {
  INT(N, M);
  print(bounded_walk<T>(N + N + M + 1, M + 1, 0, M + 1));
}

int main() { Yorisou(); }