// https://qoj.ac/contest/4844/problem/27788
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/nt/fib.hpp"

using T = Mint<700666007>;

void Yorisou() {
  LL(a, b);
  print(T(2).pow(b + 1) - T(2).pow(a) - fib<T>(b + 3) + fib<T>(a + 2));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}