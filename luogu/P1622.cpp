#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/knuth.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, Q);
  a.insert(bg(a), 0), a.ep(N + 1);
  Z w = [&](int l, int r) { return a[r] - a[l] - 2; };
  print(knuth_dp<int, 0>(Q + 1, w)[0][Q + 1]);
}

int main() { Yorisou(); }