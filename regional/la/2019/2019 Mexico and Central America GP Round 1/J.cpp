// https://qoj.ac/contest/4845/problem/27799
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  LL(N, M, P, Q);
  T p = P, s;
  if (P == 1) s = 1;
  else if (p == 1) s = Q + 1;
  else s = (p.pow(Q + 1) - 1) / (p - 1);
  print((T(N) + M) * 2 * s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}