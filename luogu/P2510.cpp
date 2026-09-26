#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N);
  VEC(T3<re>, a, N);
  const re p = acos(-1.l) * 2;
  vc<pair<re, re>> b;
  re rs = 0;
  FOR(i, N) {
    Z [r, x, y] = a[i];
    if (r == 0) continue;
    b.clear();
    FOR(k, i + 1, N) {
      Z [R, X, Y] = a[k];
      re d = hypot(X - x, Y - y);
      if (d + r <= R) {
        b = {{0, p}};
        break;
      }
      if (d >= r + R or d + R <= r) continue;
      re t = atan2(Y - y, X - x);
      if (t < 0) t += p;
      re h = acos(clamp((d * d + (r - R) * (r + R)) / (2 * d * r), -1.l, 1.l));
      re l = t - h, q = t + h;
      if (l < 0) b.ep(0, q), b.ep(l + p, p);
      else if (q > p) b.ep(l, p), b.ep(0, q - p);
      else b.ep(l, q);
    }
    sort(b);
    re t = 0, s = 0;
    for (var [l, q] : b) {
      if (l > t) s += l - t;
      chmax(t, q);
    }
    rs += (s + p - t) * r;
  }
  setp(3);
  print(rs);
}

int main() { Yorisou(); }