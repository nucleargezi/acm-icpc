#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/plane_div.hpp"

void Yorisou() {
  INT(N, M);
  VEC(T3<int>, a, N);
  VEC(T3<int>, b, M);
  plane_div f(a, b);
  int c = f.get(0, 0);
  if (not c) return print("INF");
  print(f.rs[c].s);
}

int main() { Yorisou(); }