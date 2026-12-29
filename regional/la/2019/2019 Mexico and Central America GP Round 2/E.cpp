// https://qoj.ac/contest/4846/problem/27804
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, p, K);
  p.ep(0), p.ep(N + 1);
  sort(p);
  vc<int> a;
  FOR(i, si(p) - 1) {
    int d = p[i + 1] - p[i] - 1;
    if (d > 0) a.ep(d);
  }
  int s = 0, rs = inf<int>;
  for (int x : a) s ^= x;
  for (int x : a) {
    int t = s ^ x;
    FOR(l, x) {
      int r = l ^ t;
      if (l + r >= x) continue;
      if (si(a) == 1 and l + r == 0) continue;
      chmin(rs, x - l - r);
    }
  }
  print(rs == inf<int> ? -1 : rs);
}

int main() { Yorisou(); }