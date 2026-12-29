#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  T s = 0;
  vc<T> p(N), b(N);
  FOR(i, N) {
    INT(x, y, z);
    s += x;
    p[i] = x, b[i] = T(y) / z;
  }
  s = s.inv();
  for (T &x : p) x *= s;

  vc<T> rs(N + 1);
  Z f = [&](Z &f, int n, int fa) -> vc<array<T, 2>> {
    vc<array<T, 2>> a{{1 - b[n], 0}, {b[n], p[n]}};
    for (int x : g[n]) if (x != fa) {
      Z c = f(f, x, n);
      int m = si(a);
      a.resize(m + si(c) - 1);
      FOR_R(i, 1, m) {
        Z [x, y] = a[i];
        a[i][0] *= c[0][0];
        a[i][1] *= c[0][0];
        FOR(j, 1, si(c)) {
          a[i + j][0] += x * c[j][0];
          a[i + j][1] += y * c[j][0] + x * c[j][1];
        }
      }
    }
    T w = fa == -1 ? T(1) : 1 - b[fa];
    FOR(i, 1, si(a)) rs[i] += a[i][1] * w;
    return a;
  };
  f(f, 0, -1);
  FOR(i, 1, N + 1) print(rs[i]);
}

int main() { Yorisou(); }