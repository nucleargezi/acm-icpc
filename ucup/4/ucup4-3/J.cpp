#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/ds/sl/cht.hpp"
#include "YRS/al/m/max.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> dat(N + 1, -1);
  seg_t<Max<int>> seg(N + 1);
  Z ke = [&](int d) -> int {
    if (dat[d] != -1) return dat[d];
    fill(all(seg.a), -inf<int>);
    seg.set(0, 0);
    for (int x : a) seg.set(x, max(seg.prod() - d, seg.prod(0, x)) + 1);
    return dat[d] = seg.prod();
  };
  ke(0), ke(N);
  Z f = [&](Z &f, int l, int r) -> void {
    if (l + 1 == r) return;
    int m = (l + r) >> 1;
    int ls = ke(l), ms = ke(m), rs = ke(r);
    if (ll(ms - ls) * (r - m) == ll(rs - ms) * (m - l)) {
      int k = (rs - ls) / (r - l);
      FOR(i, l + 1, r) dat[i] = dat[i - 1] + k;
      return;
    }
    f(f, l, m), f(f, m, r);
  };
  f(f, 0, N);
  cht<int, 0> ds;
  FOR(i, N + 1) ds.add(i, dat[i]);
  vc<int> rs(N);
  FOR(i, N) rs[i] = ds(i);
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}