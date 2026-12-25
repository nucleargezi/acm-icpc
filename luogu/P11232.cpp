#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/sched/slots.hpp"

void Yorisou() {
  INT(N, M);
  LL(L, V);
  VEC(T3<ll>, a, N);
  VEC(int, p, M);
  sort(p);
  vc<PLL> rgs;
  for (Z [d, v, a] : a) {
    Z ck = [&](int i) -> bool {
      if (p[i] < d) return 0;
      return v * v + 2 * a * (p[i] - d) > V * V;
    };
    if (a >= 0) {
      if (not ck(M - 1)) continue;
      int l = bina(ck, M - 1, -1);
      rgs.ep(l, M);
    } else {
      int l = lb(p, d);
      if (l == M or not ck(l)) continue;
      int r = bina(ck, l, M);
      rgs.ep(l, r + 1);
    }
  }
  interval_slots f(rgs);
  FOR(i, si(rgs)) f.set(i, 1);
  print(si(rgs), M - f.get());
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}