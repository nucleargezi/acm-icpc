#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/bounded_walk.hpp"

using T = Mint<20100403>;

void Yorisou() {
  INT(N, M);
  print(bounded_walk<T>(N + M, 0, N - M, N));
}

int main() { Yorisou(); }