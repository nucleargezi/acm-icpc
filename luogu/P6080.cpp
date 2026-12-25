#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/equiv_kmp.hpp"

void Yorisou() {
  INT(N, K, sig);
  VEC(int, a, N);
  VEC(int, b, K);
  Z s = order_match(a, b);
  print(si(s));
  for (int x : s) print(x + 1);
}

int main() { Yorisou(); }