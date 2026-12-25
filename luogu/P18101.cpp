#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/frmq.hpp"
#include "YRS/al/m/max.hpp"
#include "YRS/al/m/min.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N, M, Q);
  VEC(PII, q, M);
  frmq<Max<int>> stl(M, [&](int i) { return q[i].fi == 0 ? q[i].se : 0; });
  frmq<Min<int>> str(M, [&](int i) { return q[i].fi == 1 ? q[i].se : N + 1; });
  vc<int> lst(M);
  FOR(i, M) {
    var [o, x] = q[i];
    lst[i] = bina([&](int m) {
      int mx = stl.prod(i + 1, m), mn = str.prod(i + 1, m);
      if (o == 0) return mx < x and mn > mx + 1;
      else return mn > x and mx < mn - 1;
    }, i + 1, M + 1);
  }
  vc<vc<PII>> v(M);
  vc<int> rs(Q);
  FOR(i, Q) {
    INT(l, r);
    --l;
    v[l].ep(r, i);
  }
  sbit<int> bit(M + 1);
  FOR_R(i, M) {
    int r = lst[i];
    bit.add(i, 1);
    bit.add(r, -1);
    for (var [r, i] : v[i]) rs[i] = bit.prod(r);
  }
  for (int x : rs) print(x);
}

int main() { Yorisou(); }