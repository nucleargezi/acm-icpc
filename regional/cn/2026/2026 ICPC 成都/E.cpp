#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/hull.hpp"
#include "YRS/ge/basic/convex_polygon.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N, Q);
  VEC(P, a, N);
  Z I = hull(a);

  P p;
  if (si(I) < 3) {
    FOR(Q) {
      IN(p);
      print(-1);
    }
    return;
  }
  
  Z con = [&](int i, int k, int j, int d = -1) -> bool {
    if (d == -1) {
      P x = a[I[i]], y = a[I[k]], z = a[I[j]];
      return ccw(x, y, p) == 1 and ccw(y, z, p) == 1 and 
             ccw(z, x, p) == 1;
    } else {
      P x = a[I[i]], y = a[I[k]], z = a[I[j]], g = a[I[d]];
      return ccw(x, y, p) == 1 and ccw(y, z, p) == 1 and 
             ccw(z, g, p) == 1 and ccw(g, x, p) == 1;
    }
  };

  Z out = [&](int i, int k, int j, int d = -1) {
    if (d == -1) {
      i = I[i], k = I[k], j = I[j];
      print(3);
      print(i + 1, k + 1, j + 1);
    } else {
      i = I[i], k = I[k], j = I[j], d = I[d];
      print(4);
      print(i + 1, k + 1, j + 1, d + 1);
    }
  };

  convex_polygon g(rearrange(a, I));
  int sz = si(I);
  if (sz == 4) {
    vc<char> vis(N);
    for (int i : I) vis[i] = 1;
    int z = 0;
    FOR(i, N) if (not vis[i]) {
      P x = a[i];
      if (g.side(x) == 1) {
        if (not segment(a[I[0]], a[I[2]]).contains(x) and
            not segment(a[I[1]], a[I[3]]).contains(x)) {
          z = si(I);
          I.ep(i);
          break;
        }
      }
      if (z) break;
    }
    FOR(Q) {
      IN(p);
      if (g.side(p) == 1) {
        FOR(i, 4) FOR(k, i + 1, 4) FOR(j, k + 1, 4) {
          if (con(i, k, j)) {
            out(i, k, j);
            goto ok;
          }
        }
        if (z) {
          FOR(i, 4) FOR(k, 4) {
            if (i != k and ccw(a[I[i]], a[I[k]], a[I[z]]) == 1) {
              if (con(i, k, z)) {
                out(i, k, z);
                goto ok;
              }
            }
          }
        }
        out(0, 1, 2, 3);
        ok: ;
      } else print(-1);
    }
  } else {
    FOR(Q) {
      IN(p);
      if (g.side(p) == 1) {
        int s = 0, l, r;
        l = bina([&](int k) {
          return ccw(a[I[s]], a[I[k]], p) == 1;
        }, 1, sz);
        r = bina([&](int k) {
          return ccw(a[I[s]], a[I[k]], p) == -1;
        }, sz - 1, 0);
        vc<int> id{s};
        if (l > 1) id.ep(l - 1);
        id.ep(l);
        if (r - 1 > l) id.ep(r - 1);
        id.ep(r);
        if (r + 1 < sz) id.ep(r + 1);
        int n = si(id);
        FOR(i, n) FOR(k, i + 1, n) FOR(j, k + 1, n) {
          int a = id[i], b = id[k], c = id[j];
          if (con(a, b, c)) {
            out(a, b, c);
            goto ook;
          }
        }
        ook: ;
      } else print(-1);
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}