#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/range/box_union.hpp"

void Yorisou() {
  INT(N);
  vc<tuple<int, int, int, int, int, int>> a(N);
  FOR(i, N) {
    INT(x, y, z, d);
    a[i] = {x - d, x + d, y - d, y + d, z - d, z + d};
  }
  print(box_union(a));
}

int main() { Yorisou(); }