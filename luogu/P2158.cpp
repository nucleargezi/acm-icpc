#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/gcd_traverse.hpp"

void Yorisou() {
  INT(N);
  if (N == 1) return print(0);
  --N;
  ll s = 2, c = N;
  Z upd = [&](int, int a, int b) { c += b - a; };
  Z ke = [&](int) { s += c; };
  gcd_traverse<1>(N, upd, ke);
  print(s);
}

int main() { Yorisou(); }