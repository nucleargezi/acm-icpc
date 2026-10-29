#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/lag.hpp"

using T = M99;

void Yorisou() {
  INT(N, K);
  lagt<T> f(N);
  FOR(N) {
    INT(a, b);
    f.add(a, b);
  }
  print(f(K));
}

int main() { Yorisou(); }