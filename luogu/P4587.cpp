#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/al/m/add.hpp"
#include "YRS/ds/frac_cas/next_prod_seg.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<pair<int, ll>> b(N);
  FOR(i, N) b[i] = {-a[i], a[i]};
  next_prod_seg<Add<ll>, int> seg(b);

  INT(Q);
  FOR(Q) {
    INT(l, r);
    --l;
    ll s = 0;
    for (;;) {
      ll ns = seg.prod(l, r, int(-min<ll>(s + 1, inf<int>)));
      if (ns == s) break;
      s = ns;
    }
    print(s + 1);
  }
}

int main() { Yorisou(); }