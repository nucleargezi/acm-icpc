// https://qoj.ac/contest/1540/problem/8328
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<vc<int>> v(N + 1);
  FOR(i, N) v[a[i]].ep(i);
  vc<PII> rs;
  Z f = [&](Z &f, int l, int r) -> void {
    if (l + 1 == r) return;
    int m = mid(l, r);
    f(f, m, r), f(f, l, m);
    FOR_R(i, l + 1, m) rs.ep(1, i);
    for (int i : v[m]) rs.ep(2, i + 1), v[l].ep(i);
  };
  f(f, 0, N + 1);
  reverse(rs);
  print(si(rs));
  for (var [a, b] : rs) print(a, b);
}

int main() { Yorisou(); }