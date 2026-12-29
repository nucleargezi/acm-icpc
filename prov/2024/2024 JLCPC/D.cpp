#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/line.hpp"
#include "YRS/random/rng.hpp"

using P = point<ll>;

PII ge(int N) {
  int i = rng(N), k = rng(N);
  while (k == i) k = rng(N);
  return {i, k};
}

void Yorisou() {
  INT(N, K);
  VEC(P, a, N);
  for (;;) {
    Z [i, k] = ge(N);
    map<line<ll>, int> se;
    line<ll> L(a[i], a[k]);
    L.nor();
    se[L] = 2;
    FOR(t, N) if (t != i and t != k) {
      line L(a[t], a[k] + a[t] - a[i]);
      L.nor();
      ++se[L];
    }
    if (si(se) == K) {
      bool ok = 1;
      for (var [_, c] : se) ok &= c > 1;
      if (not ok) continue;
      for (var e : se) {
        Z L = e.fi;
        vc<int> s;
        FOR(i, N) if (L.eval(a[i]) == 0) s.ep(i + 1);
        print(si(s), s);
      }
      return;
    }
  }
}

int main() { Yorisou(); }