#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/regular_bm.hpp"

void Yorisou() {
  INT(N, d);
  RET(int, g, N, d);
  for (int &x : g.a) --x;
  Z s = regular_bm(g);
  for (int &x : s) ++x;
  print(s);
}

int main() { Yorisou(); }