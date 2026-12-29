#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct X {
  ll x = 0, xx = 0, y = 0, yy = 0;
  int dir = 0;
  void rol(int x) { dir = (dir + x) % 360; }
  void mov(int d) {
    if (dir % 90 == 0) {
      if (dir == 0) x += d;
      else if (dir == 180) x -= d;
      else if (dir == 90) y += d;
      else y -= d;
    } else {
      d >>= 1;
      if (dir == 45) xx += d, yy += d;
      else if (dir == 45 + 180) xx -= d, yy -= d;
      else if (dir == 45 + 90) xx -= d, yy += d;
      else xx += d, yy -= d;
    }
  }
  Z operator<=>(const X &p) const {
    return tuple{y, yy, x, xx} <=> tuple{p.y, p.yy, p.x, p.xx};
  }
  T4<ll> dif(const X &p) const {
    return {x - p.x, xx - p.xx, y - p.y, yy - p.yy};
  }
};

using Seg = vc<tuple<X, X, ll, int>>;

void Yorisou() {
  INT(N);
  X p[8];
  FOR(i, 8) p[i].dir = 45 * i;
  Seg seg[8];

  FOR(N) {
    STR(s);
    LL(d);
    if (s[0] == 'r') {
      FOR(t, 8) p[t].rol(d);
    } else if (s[0] == 'm') {
      FOR(t, 8) p[t].mov(d << 1);
    } else {
      d <<= 1;
      FOR(t, 8) {
        X s = p[t];
        p[t].mov(d);
        X tt = p[t];
        seg[t].ep(s, tt, d, tt.dir % 180);
      }
    }
  }
  FOR(i, 8) for (Z &[f, t, d, dir] : seg[i]) {
    if (t < f) swap(f, t);
  } 

  for (Z &seg : seg) {
    sort(seg, greater());
    map<int, map<X, pair<X, ll>>> mp;
    for (Z [f, t, d, dir] : seg) {
      Z &se = mp[dir];
      if (Z it = se.find(t); it != ed(se)) {
        Z [p, le] = it->se;
        se.extract(it);
        se[f] = {p, d + le};
      } else {
        se[f] = {t, d};
      }
    }
    seg.clear();
    for (var [dir, v] : mp) {
      for (var [f, w] : v) {
        var [t, d] = w;
        seg.ep(f, t, d, dir);
      }
    }
    sort(seg);
  }

  int rs = 360;
  Z cp = seg[0];
  int n = si(cp);

  Z ck = [&](const Seg &a, const Seg &b) -> bool {
    Z dif = get<0>(a[0]).dif(get<0>(b[0]));
    FOR(i, n) {
      var [f, t, d, dir] = a[i];
      var [ff, tt, dd, ddir] = b[i];
      if (d != dd or dir != ddir or dif != f.dif(ff)) return 0;
    }
    return 1;
  };

  FOR(i, 1, 8) if (ck(seg[i], cp)) chmin(rs, i * 45);
  print(rs);
}

int main() { Yorisou(); }