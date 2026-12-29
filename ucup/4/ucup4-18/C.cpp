#include "YRS/aa/fast.hpp"
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/segment.hpp"

#define cp ccpc
using re = double;
using P = point<ll>;
using cp = const P &;

re ang(cp a, cp b, cp c) {
  re s = atan2((a - b).det(c - b), (a - b).dot(c - b));
  return abs(s);
}

void Yorisou() {
  INT(N);
  vc<P> a(N);
  IN(a);
  int s = 3;
  static bitset<500> vis;
  Z test = [&](int i, int k) {
    vis.reset();
    vis.set(i);
    vis.set(k);
    line L(a[i], a[k]);
    P ls, rs;
    if (a[i] < a[k]) tie(ls, rs) = {a[i], a[k]};
    else tie(ls, rs) = {a[k], a[i]};
    int c = 2;
    FOR(j, N) if (j != i and j != k and L.eval(a[j]) == 0) {
      vis.set(j);
      ++c;
      if (a[j] < ls) ls = a[j];
      if (a[j] > rs) rs = a[j];
    }
    chmax(s, c);
    if (c + 2 <= s) return;
    using dat = pair<re, P>;
    dat as{-1, {}}, bs = as, cs = as, ds = as;
    FOR(j, N) if (not vis.test(j)) {
      var x = a[j];
      if (ccw(ls, rs, x) == 1) {
        chmax(as, dat{ang(ls, rs, x), x});
        chmax(ds, dat{ang(rs, ls, x), x});
      }
      if (ccw(ls, rs, x) == -1) {
        chmax(bs, dat{ang(ls, rs, x), x});
        chmax(cs, dat{ang(rs, ls, x), x});
      }
    }
    if (as.fi != -1 or bs.fi != -1) chmax(s, c + 1);
    if (cs.fi != -1 or ds.fi != -1) chmax(s, c + 1);

    if (as.fi != -1 and bs.fi != -1) {
      P S = as.se, T = bs.se;
      if (not segment(ls, rs).cross(segment(S, T), 0)) chmax(s, c + 2);
    }
    if (cs.fi != -1 and ds.fi != -1) {
      P S = cs.se, T = ds.se;
      if (not segment(ls, rs).cross(segment(S, T), 0)) chmax(s, c + 2);
    }
  };
  FOR(i, N) FOR(k, i + 1, N) test(i, k);

  if (s == 5 and N > 5) {
    vc<pair<array<ll, 3>, PII>> ss;
    FOR(i, N) FOR(k, i + 1, N) {
      line L(a[i], a[k]);
      L.nor();
      ss.ep(array{L.a, L.b, L.c}, PII{i, k});
    }

    sort(ss);
    vc<tuple<int, int, int>> buf;
    static bitset<500> vis[500];
    for (int i = 0, n = si(ss); i < n; ) {
      int sz = 1;
      while (i + sz < n and ss[i + sz].fi == ss[i].fi) ++sz;
      if (sz == 3) {
        buf.clear();
        FOR(k, sz) {
          int id = ss[i + k].se.fi;
          buf.ep(a[id].x, a[id].y, id);
          id = ss[i + k].se.se;
          buf.ep(a[id].x, a[id].y, id);
        }
        sort(buf);
        buf.erase(unique(all(buf)), ed(buf));
        int n = si(buf);
        FOR(i, n - 2) FOR(k, i + 1, n - 1) {
          int l = get<2>(buf[i]), r = get<2>(buf[i + 1]);
          vis[l].set(r);
        }
        FOR(i, 2, n) FOR(k, i) {
          int l = get<2>(buf[k]), r = get<2>(buf[i]);
          vis[r].set(l);
        }
      }
      i += sz;
    }
    FOR(i, N) FOR(k, i + 1, N) FOR(j, k + 1, N) {
      cp A = a[i], B = a[k], C = a[j];
      if (line(A, B).eval(C) == 0) continue;
      if (vis[i][k] and vis[k][j] and vis[j][i]) goto nx;
      if (vis[k][i] and vis[i][j] and vis[j][k]) goto nx;
    }
    if (0) nx: s = 6;
  }
  print(s);
}

int main() { Yorisou(); }