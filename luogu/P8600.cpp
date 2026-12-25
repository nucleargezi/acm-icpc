#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/permutation_tree.hpp"

void Yorisou() {
  INT(N);
  VEC(int , a, N);
  for (int &x : a) --x;
  permutation_tree g(a);
  ll s = 0;
  for (var v : g.a) {
    ll m = si(v.c);
    if (v.t == 3 or v.t == 0) ++s;
    else s += m * (m - 1) / 2;
  }
  print(s);
}

int main() { Yorisou(); }