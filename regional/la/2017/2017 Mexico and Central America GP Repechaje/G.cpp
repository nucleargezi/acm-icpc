// https://qoj.ac/contest/4841/problem/27754
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/ptable.hpp"
#include "YRS/ds/wave/wave_mat_2d_mono.hpp"
#include "YRS/al/m/max.hpp"

void Yorisou() {
  Z pr = ptable(1300000);
  vc<T3<int>> p;
  FOR(i, 1, si(pr)) {
    int l = pr[i - 1], r = pr[i];
    p.ep(r, l, r - l);
  }
  wave_mat_2d_mono<int, Max<int>> wm(si(p), [&](int i) { return p[i]; });
  for (int l, r; IN(l, r), l and r;) {
    if (l > r) swap(l, r);
    ++r;
    int rs = wm.prod(l, r, l, r);
    if (rs == ine<int>) print("NULL");
    else print(rs);
  }
}

int main() { Yorisou(); }