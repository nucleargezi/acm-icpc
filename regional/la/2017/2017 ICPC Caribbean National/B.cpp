// https://qoj.ac/contest/4852/problem/27868
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/derange.hpp"

using T = M11;

void Yorisou() {
  Z f = derange<T>(1'000'000);
  INT(Q);
  FOR(Q) {
    INT(x);
    print(f[x]);
  }
}

int main() { Yorisou(); }