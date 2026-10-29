#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;
using T = pair<re, int>;

void Yorisou() {
  INT(N);
  VEC(T, a, N);
  sort(a, greater());
  vc<ll> c(N + 1);
  FOR(i, N) c[i + 1] = a[i].se + c[i];

  vc<pair<re, int>> xs, ys;
  FOR(i, N) {
    if (i + 1 < N and a[i + 1].fi == a[i].fi) continue;
    var [p, ci] = a[i];
    xs.ep(p, i + 1);
  }
  FOR_R(i, N) {
    if (i - 1 >= 0 and a[i - 1].fi == a[i].fi) continue;
    var [p, ci] = a[i];
    ys.ep(1 - p, i);
  }
  
  int n = si(ys), pos = 0;
  Z w = [&](re p, int r, int k) -> re {
    var [yp, l] = ys[k];
    re x = 1 / p, sx = c[r];
    re y = 1 / yp, sy = c[N] - c[l];
    return sx + sy - max(sx * x, sy * y);
  };
  re rs = 0;
  FOR(i, n - 1) {
    var [p, r] = xs[i];
    int lm = n - i - 2;
    chmin(pos, lm);
    while (pos < lm and w(p, r, pos + 1) >= w(p, r, pos)) ++pos;
    chmax(rs, w(p, r, pos));
  }
  print(rs);
}

int main() { Yorisou(); }