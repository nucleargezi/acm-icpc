#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/fac_large.hpp"

using T = M99;

void Yorisou() {
  fac_large<T> f;
  INT(Q);
  FOR(Q) {
    INT(x);
    print(f[x]);
  }
}

int main() { Yorisou(); }