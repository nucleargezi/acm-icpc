#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<PII> a(N);
  FOR(i, N) {
    INT(x, y);
    a[i] = {x, y};
  }
  sort(a, [&](var x, var y) { return x.se - x.fi > y.se - y.fi; });
  vc<PII> b;
  ll s = 0;
  int dif = inf<int>;
  FOR(i, N / 2) {
    var [x, y] = a[i];
    s += y - x;
    chmin(dif, y - x);
  }
  FOR(i, N / 2) {
    var [x, y] = a[i + N / 2 + (N & 1)];
    s += x - y;
    chmin(dif, x - y);
  }
  if (N & 1) {
    var [x, y] = a[N / 2];
    s += abs(x - y);
  } else if (dif < 0) {
    s -= dif;
  }
  print(s);
}

int main() { Yorisou(); }