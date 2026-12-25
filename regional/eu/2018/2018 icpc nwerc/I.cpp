// https://qoj.ac/contest/520/problem/1298
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

using re = ld;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  sort(a);
  FOR(i, N) if (a[i] > i + 1) return impossible();
  re s = inf<re>;
  FOR(i, N) chmin(s, re(a[i]) / (i + 1));
  print(s);
}

int main() { Yorisou(); }