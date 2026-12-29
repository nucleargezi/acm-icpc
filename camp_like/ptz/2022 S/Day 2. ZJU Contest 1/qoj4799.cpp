#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/dist.hpp"
#include "YRS/string/manacher.hpp"

using re = ld;
using P = point<ll>;
using PR = point<re>;

void Yorisou() {
  INT(N);
  int sz = N << 1;
  vc<P> a(N), c(sz);
  FOR(i, N) {
    IN(a[i].x, a[i].y);
    a[i].x <<= 1, a[i].y <<= 1;
  }
  FOR(i, N) {
    c[i << 1] = a[i];
    c[i << 1 | 1] = (a[i] + a[(i + 1) % N]) / 2;
  }

  vc<ll> g(sz << 1);
  Z pr = [&](int i) { return i ? i - 1 : sz - 1; };
  Z nx = [&](int i) { return i + 1 < sz ? i + 1 : 0; };
  FOR(i, sz) {
    ll x, y;
    P l = c[pr(i)], m = c[i], r = c[nx(i)];
    x = (r - m).dot(l - m), y = (r - m).sq();
    g[i << 1] = x, g[i << 1 | 1] = y;
  }
  c.insert(ed(c), all(c));
  g.insert(ed(g), all(g));
  vc<int> st;
  for (Z [l, r] : manacher(g)) {
    if (not((r - l) & 1)) continue;
    int m = (l + r) >> 1;
    if (m & 1) continue;
    if (m / 2 >= N and m / 2 < sz and r - l >= sz + sz - 2) st.ep(m / 2);
  }
  
  int n = si(st);
  if (n == 0) return print(0);
  if (n == 1) {
    int l = st[0] % sz, r = (l + sz / 2) % sz;
    if (l > r) swap(l, r);
    PR s, t;
    s.x = c[l].x, s.y = c[l].y;
    t.x = c[r].x, t.y = c[r].y;
    line go(s, t);
    re sm = 0;
    FOR(i, l, r) {
      int l = i, r = i + 1;
      PR ss, tt;
      ss.x = c[l].x, ss.y = c[l].y;
      tt.x = c[r].x, tt.y = c[r].y;
      re h = (go.toei(ss) - go.toei(tt)).length();
      re r1 = dist(go, ss), r2 = dist(go, tt);
      sm += pi * h / 3 * (r1 * r1 + r1 * r2 + r2 * r2);
    }
    print(sm / 8);
  } else {
    PR p;
    re s = 0;
    var ps = a;
    FOR(i, 1, N - 1) {
      P a = ps[i] - ps[0], b = ps[i + 1] - ps[0];
      PR aa{re(a.x), re(a.y)};
      PR bb{re(b.x), re(b.y)};
      re c = aa.det(bb);
      s += c, p += (aa + bb) * c;
    }
    re x = ps[0].x, y = ps[0].y, xx = p.x, yy = p.y;
    x += xx / (3 * s), y += yy / (3 * s);
    re d = 0;
    FOR(i, N) {
      re xx = a[i].x, yy = a[i].y;
      chmax(d, (xx - x) * (xx - x) + (yy - y) * (yy - y));
    }
    d = sqrtl(d);
    print(pi * d * d * d / 6);
  }
}

int main() { Yorisou(); }