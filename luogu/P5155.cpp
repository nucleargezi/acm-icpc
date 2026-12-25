#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/range_hull_prod.hpp"

struct MX {
  struct X {
    int n = 0, a[8] {};
  };
  X unit() { return {}; }
  X op(X x, const X &y) {
    int n = min(8 - x.n, y.n);
    FOR(i, n) x.a[x.n++] = y.a[i];
    return x;
  }
};

void Yorisou() {
  INT(N);
  vl v(N + 2);
  FOR(i, 1, N + 1) IN(v[i]);
  vc<MX::X> w;
  FOR(i, N + 2) w.ep(MX::X{1, {i}});
  range_hull_prod<MX> st(v, w);
  int l = 0;
  while (l <= N) {
    Z a = st.prod(l, N + 2, 2);
    FOR(j, 1, a.n) {
      int r = a.a[j];
      FOR(i, l + 1, min(N, r) + 1) {
        ll y = (r - i) * v[l] + (i - l) * v[r];
        print(i128(y) * 100000 / (r - l));
      }
      l = r;
    }
  }
}
int main() { Yorisou(); }