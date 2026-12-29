// https://qoj.ac/contest/4847/problem/27821
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, J);
  VEC(int, g, N);
  VEC(int, a, N);
  VEC(int, b, N);
  FOR(i, N) {
    INT(x);
    chmax(b[i], x);
  }

  vc<PII> v;
  FOR(i, N) v.ep(a[i], b[i]);
  sort(v, [&](var a, var b) { return a.fi - a.se > b.fi - b.se; });
  ll rs = 0;
  FOR(i, J) rs += v[i].fi;
  FOR(i, J, N) rs += v[i].se;
  if (rs < SUM<ll>(g)) return print("Don't do it, buddy");
  else print(rs);
}

int main() { Yorisou(); }