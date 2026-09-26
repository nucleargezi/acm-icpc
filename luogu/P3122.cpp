#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/sl/cht.hpp"

void Yorisou() {
  INT(N, Q);
  cht<ld, 1> f;
  cht<ld, 0> g;
  ll l = inf<ll>, r = ine<ll>;
  Z ad = [&](ll x, ll y) {
    f.add(x, y), g.add(x, y);
    chmin(l, x), chmax(r, x);
  };
  FOR(N) {
    LL(x, y);
    ad(x, y);
  }
  FOR(Q) {
    INT(t);
    LL(A, B);
    if (t == 1) {
      ad(A, B);
    } else {
      LL(C);
      ll x, y;
      if (not B) x = A * l, y = A * r;
      else {
        ld k = ld(A) / B;
        var a = *f.se.lower_bound(k);
        var b = *g.se.lower_bound(k);
        x = A * ll(a.a) + B * ll(a.b);
        y = A * ll(b.a) + B * ll(b.b);
      }
      YES((x < C and y < C) or (x > C and y > C));
    }
  }
}

int main() { Yorisou(); }