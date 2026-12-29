// https://qoj.ac/contest/4843/problem/27770
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  print(T(N).pow(N + 1) - N + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}