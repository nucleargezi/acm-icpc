#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/gcd_traverse.hpp"

void Yorisou() {
  INT(N);
  ll s = 0, c = N;
  Z cg = [&](int i, int p, int x) { c += x - p; };
  Z vis = [&](Z) { s += c; };
  gcd_traverse(N, cg, vis);
  print(s);
}

int main() { Yorisou(); }