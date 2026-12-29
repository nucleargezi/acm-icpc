#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<i128>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  P c;
  i128 s = 0;
  FOR(i, N) {
    int k = (i + 1) % N;
    i128 w = a[i].det(a[k]);
    s += w, c += (a[i] + a[k]) * w;
  }
  s *= 3;
  vc<re> rs(N);
  vc<int> to(N, -1), in(N), q;
  FOR(i, N) {
    int k = (i + 1) % N;
    Z e = a[k] - a[i], r = c - a[i] * s, t = c - a[k] * s;
    rs[i] = atan2l(re(s) * e.det(r), re(r.x) * t.x + re(r.y) * t.y);
    if (e.dot(r) < 0) to[i] = (i + N - 1) % N;
    else if (e.dot(t) > 0) to[i] = k;
    if (to[i] != -1) ++in[to[i]];
  }
  FOR(i, N) if (not in[i]) q.ep(i);
  FOR(i, si(q)) {
    int n = q[i], x = to[n];
    if (x == -1) continue;
    rs[x] += rs[n], rs[n] = 0;
    if (not --in[x]) q.ep(x);
  }
  FOR(i, N) print(rs[i] / (2 * pi));
}

int main() { Yorisou(); }