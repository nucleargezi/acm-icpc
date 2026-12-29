#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct T {
  int v, vv, h = 0;
  ll t = 0;
};

void Yorisou() {
  INT(N, M, R, B);
  vc<tuple<int, int, int, int, int>> dat;
  FOR(R) {
    INT(b, i, k, h);
    --i, --k;
    dat.ep(h, i, k, b, 0);
  }
  vc<T> a(N);
  FOR(i, N) IN(a[i].v, a[i].vv);
  FOR(B) {
    INT(i, h, x, y);
    --i;
    dat.ep(h, i, -1, x, y);
  }
  sort(dat);

  Z go = [&](int i, int h, int b = 0) {
    Z &s = a[i];
    s.t += ll(h - s.h) * s.v + ll(b) * s.vv;
    s.h = h;
  };
  int s = 0;
  for (var [h, i, k, x, y] : dat) {
    if (k == -1) {
      go(i, h);
      ll k = a[i].t % (x + y);
      s += 0 < k and k <= x;
    } else {
      go(i, h, x), go(k, h, x);
      swap(a[i], a[k]);
    }
  }
  print(s);
}

int main() { Yorisou(); }