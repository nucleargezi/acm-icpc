#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/binom.hpp"

using T = M99;
binom<T> C;

void Yorisou() {
  LL(N, M);
  T a = C.C_naive(N, 2), b = C.C_naive(M, 2);
  T c = C.C_naive(N, 4), d = C.C_naive(M, 4);
  print(c * b * b + d * a * a - c * d);
}

int main() { Yorisou(); }