#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ge/basic/hull.hpp"

using P = point<ll>;
using cp = const P &;

void nor(P &a) {
  Z &[x, y] = a;
  if (not x and not y) return;
  int g = gcd(x, y);
  x /= g, y /= g;
}

void out(cp a, cp b, cp c, cp d, cp e) {
  print(a);
  print(b);
  print(c);
  print(d);
  print(e);
}

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  Z I = hull<ll, 1>(a);
  vc<char> vis(N);
  for (int x : I) vis[x] = 1;
  Z ls = rearrange(a, I);
  vc<P> rs;
  FOR(i, N) if (not vis[i]) rs.ep(a[i]);
  rs = rearrange(rs, hull(rs));

  Z oo = [&](P a, P b, cp c) -> bool {
    a -= c, b -= c;
    nor(a), nor(b);
    return a == b;
  };

  Z ck = [&](cp a, cp b, cp c, cp d, cp e) -> bool {
    P f[4]{a, b, c, d};
    FOR(i, 3) FOR(k, i + 1, 4) {
      if (oo(f[i], f[k], e)) {
        return 0;
      }
    }
    return 1;
  };

  if (si(ls) >= 4) {
    if (rs.empty()) {
      int n = si(ls);
      ls.insert(ed(ls), all(ls));
      int k = 4;
      FOR(i, n) {
        if (k < i + 4) k = i + 4;
        while (k < i + n and oo(ls[i + 2], ls[i + 3], ls[k])) ++k;
        if (k < i + n and ck(ls[i], ls[i + 1], ls[i + 2], ls[i + 3], ls[k])) {
          YES();
          out(ls[k], ls[i], ls[i + 1], ls[i + 2], ls[i + 3]);
          return;
        }
      }
      NO();
    } else {
      YES();
      out(rs[0], ls[0], ls[1], ls[2], ls[3]);
    }
  } else {
    if (si(ls) != 3 or si(rs) < 2) return NO();
    int n = si(rs);
    FOR(i, n) {
      P x = rs[i], y = rs[(i + 1) % n];
      if (ck(ls[0], ls[1], ls[2], x, y)) {
        YES();
        out(y, ls[0], ls[1], ls[2], x);
        return;
      }
      if (ck(ls[0], ls[1], ls[2], y, x)) {
        YES();
        out(x, ls[0], ls[1], ls[2], y);
        return;
      }
    }
    NO();
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}