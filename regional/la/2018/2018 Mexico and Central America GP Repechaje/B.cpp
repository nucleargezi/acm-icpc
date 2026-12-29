// https://qoj.ac/contest/4844/problem/27780
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"

using T = M11;

void Yorisou() {
  INT(N, b);
  int x = N - b;
  vc<T> f{fac(x), fac(x) * x};
  FOR(i, 2, b) f.ep(f[i - 1] * (x + i - 1) + f[i - 2] * (i - 1));
  print(f[b - 1]);
}

int main() { Yorisou(); }