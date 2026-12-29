// https://qoj.ac/contest/4845/problem/27795
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vi fa(N), sz(N, 1), t(N, inf<int>), w(N);
  iota(all(fa), 0);
  Z fd = [&](int x) -> PII {
    int d = 0;
    while (fa[x] != x) d += w[x], x = fa[x];
    return {x, d % 3};
  };
  FOR(i, M) {
    INT(a, b, c);
    --a, --b;
    Z [aa, da] = fd(a);
    Z [bb, db] = fd(b);
    if (aa != bb) {
      if (sz[aa] < sz[bb]) swap(aa, bb), swap(da, db), c = -c;
      fa[bb] = aa, sz[aa] += sz[bb], t[bb] = i;
      w[bb] = bmod(da - db - c, 3);
    }
  }

  INT(Q);
  FOR(Q) {
    INT(a, b);
    --a, --b;
    if (fd(a).fi != fd(b).fi) {
      print(-1);
      continue;
    }
    int ts = 0, da = 0, db = 0;
    while (a != b) {
      if (t[a] < t[b]) ts = t[a], da += w[a], a = fa[a];
      else ts = t[b], db += w[b], b = fa[b];
    }
    int x = bmod(da - db, 3);
    print(ts + 1, x == 2 ? -1 : x);
  }
}

int main() { Yorisou(); }