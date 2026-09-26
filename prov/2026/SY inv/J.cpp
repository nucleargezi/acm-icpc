#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using P = PLL;
using cp = const P &;
#define x fi
#define y se

ll det(cp a, cp b) { return a.x * b.y - a.y * b.x; }

P sb(cp a, cp b) { return {a.x - b.x, a.y - b.y}; }

int ccw(cp a, cp b, cp c) {
  ll x = det(sb(b, a), sb(c, a));
  return x < 0 ? -1 : x > 0 ? 1 : 0;
}

void Yorisou() {
  INT(N, Q);
  VEC(P, a, N);
  sort(a);
  
  vc<ll> c;
  vc<P> s;
  for (var p : a) {
    var [x, y] = p;
    while (si(s) > 1) {
      int n = si(s);
      if (ccw(s[n - 2], s[n - 1], p) != -1) pop(s);
      else break;
    }
    ll h = 0;
    if (si(s)) {
      Z [xx, yy] = s.back();
      chmax(h, ceil<ll>((yy - y) * x, x - xx) + y);
    }
    s.ep(p), c.ep(h);
  }
  sort(c);

  FOR(Q) {
    LL(x);
    print(ub(c, x));
  }
}

int main() { Yorisou(); }