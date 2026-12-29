#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/sl/lict_d.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int n = QMAX(a) + 1;
  lict_d<ll> seg(1, N + 1);
  vc<int> t(n), c(n);
  ll s = 0;
  for (ll x : a) {
    int &k = c[x];
    t[x] = seg.add(t[x], {-2 * x * k, s + x * k * k});
    ++k;
    s = seg.get(t[x], k).fi + x * k * k;
  }
  print(s);
}

int main() { Yorisou(); }