#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/cartesian.hpp"
#include "YRS/ds/basic/hashmap.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> c(N + 1);
  FOR(i, N) c[i + 1] = c[i] + (a[i] == 0);
  cartesian<int, 0> g(a);
  vc<vc<PII>> v(N + 1);
  ll s = 0;
  FOR(i, N) {
    Z [l, r, x] = g[i];
    s += c[r] - c[l];
    if (i - l < r - i - 1) {
      v[i + 1].ep(i, -1);
      v[r].ep(i, 1);
    } else {
      v[l].ep(i, -1);
      v[i].ep(i, 1);
    }
  }
  hashmap<int> mp(N);
  FOR(i, N + 1) {
    for (var [k, c] : v[i]) {
      Z [l, r, x] = g[k];
      if (k - l < r - k - 1) r = k;
      else l = k + 1;
      FOR(k, l, r) s += 1ll * c * mp.get(x - a[k], 0);
    }
    if (i < N) ++mp[a[i]];
  }
  print(s);
}

int main() { Yorisou(); }