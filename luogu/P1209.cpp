#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/monge.hpp"

void Yorisou() {
  INT(M, S, N);
  VEC(int, a, N);
  sort(a);
  Z w = [&](int l, int r) { return a[r - 1] - a[l] + 1; };
  print(monge_dp<int>(N, w, 1, M));
}

int main() { Yorisou(); }