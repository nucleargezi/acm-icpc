#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/order/order3.hpp"

using T = array<int, 3>;

void Yorisou() {
  INT(N, K);
  VEC(T, a, N);
  for (Z &[a, b, c] : a) --a, --b, --c;
  vc<int> c(N);
  for (int x : order3<0>(a, K)) ++c[x];
  for (int x : c) print(x);
}

int main() { Yorisou(); }