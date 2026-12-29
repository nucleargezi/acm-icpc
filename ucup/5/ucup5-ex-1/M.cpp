#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mod_sqrt.hpp"

void Yorisou() {
  INT(N, P);
  VEC(int, a, N);
  int s = 0;
  for (int x : a) s += mod_sqrt(x, P) != -1;
  print(s & 1 ? (N - s) / 2 + 1 : -((N - s) / 2));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}