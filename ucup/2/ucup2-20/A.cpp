#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  vc<T> a(N);
  FOR(i, 1, N) a[i] = a[i - 1] * 2 + 1;
  print(SUM<T>(a));
}

int main() { Yorisou(); }