// https://qoj.ac/contest/2554/problem/14443
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  INT(N, K);
  print((1 - T(2 * K + 1).inv()).pow(2 * K) * N);
}

int main() { Yorisou(); }