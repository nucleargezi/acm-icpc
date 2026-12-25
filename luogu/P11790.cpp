#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/range_hull_prod.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N, Q, S, T);
  VEC(ll, a, N + 1);
  constexpr int B = 16;
  ll C = (2LL * Q + 5) * 1000000;
  vl d(N), s;
  vc<range_hull_prod<Add<ll>>> st;
  ll sm = 0, ls = a[N];
  FOR(i, N) d[i] = a[i + 1] - a[i];
  FOR(l, 0, N, B) {
    int k = min(B, N - l);
    vl h(2 * k + 1), w(2 * k + 1);
    FOR(j, k) {
      int p = 2 * j + 1;
      h[p] = h[p - 1] + j * C + a[l + j];
      h[p + 1] = h[p] + j * C + a[l + j + 1];
      w[p] = d[l + j];
    }
    st.ep(h, w);
    s.ep(st.back().prod(0, 2 * k + 1, 1));
    sm += s.back();
  }
  Z add = [&](int i, ll x) {
    int b = i / B, j = 2 * (i % B) + 1;
    st[b].apply(0, j, -x, j * x);
    st[b].set_weight(j, d[i] += x);
    sm -= s[b];
    s[b] = st[b].prod(0, 2 * min(B, N - b * B) + 1, 1);
    sm += s[b];
  };
  FOR(Q) {
    INT(l, r, x);
    add(l - 1, x);
    if (r < N) add(r, -x);
    else ls += x;
    print((T - S) * sm - T * ls);
  }
}
int main() { Yorisou(); }