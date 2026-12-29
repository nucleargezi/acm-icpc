// https://qoj.ac/contest/4848/problem/27826
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/range/box_union.hpp"

void Yorisou() {
  INT(N);
  LL(K);
  vc<array<ll, 6>> a(N);
  for (Z &b : a) {
    LL(x, y, z);
    b = {x - K, x + K, y - K, y + K, z - K, z + K};
  }
  print(box_union(a));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}