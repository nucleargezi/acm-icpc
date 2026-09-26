#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/exp/area_of_tri_union.hpp"

using P = point<ll>;
using T = array<P, 3>;

void Yorisou() {
  INT(N);
  VEC(T, a, N);
  print(area_of_tri_union(a));
}

int main() { Yorisou(); }