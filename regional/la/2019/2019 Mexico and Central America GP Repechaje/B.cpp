// https://qoj.ac/contest/4847/problem/27813
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/line.hpp"

using re = ld;
using P = point<ll>;
using cp = const P &;

bool ok(cp a, cp b, cp c, cp d) {
  line ab(a, b), bc(b, c), cd(c, d), da(d, a);
  return ab.is_pa(cd) and bc.is_pa(da) and ab.is_or(bc);
}

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  re s = -1;
  FOR(i, N) FOR(k, N) FOR(j, N) FOR(l, N) {
    if (i == k or i == j or i == l or k == j or k == l or j == l) continue;
    if (not ok(a[i], a[k], a[j], a[l])) continue;
    chmax(s, (a[i] - a[k]).length() * (a[i] - a[l]).length());
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}