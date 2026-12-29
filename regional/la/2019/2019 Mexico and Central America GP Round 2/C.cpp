// https://qoj.ac/contest/4846/problem/27802
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(Q);
  FOR(Q) {
    INT(K);
    print(10 * T(9).pow(K - 1));
  }
}

int main() { Yorisou(); }