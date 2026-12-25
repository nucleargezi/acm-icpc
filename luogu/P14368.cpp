#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/eulerian.hpp"

using T = M11;

void Yorisou() {
  INT(N, K);
  print(eulerian<T>(N, K - 1));
}

int main() { Yorisou(); }