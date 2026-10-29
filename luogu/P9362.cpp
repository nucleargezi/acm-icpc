#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(l, r);
  vc<int> a, b;
  while (l) a.ep(l % 3), l /= 3;
  while (r) b.ep(r % 3), r /= 3;
  while (si(a) < si(b)) a.ep(0);
  while (si(b) < si(a)) b.ep(0);
  reverse(a);
  reverse(b);
  int rs = 0;
  Z f = [&](Z &f, int n, bool o, bool p, int s) {
    if (n == si(a)) return chmax(rs, s), void();
    if (not o and not p) return chmax(rs, s + (si(a) - n) * 3), void();
    if (rs >= s + (si(a) - n) * 3) return;
    FOR(x, 3) if ((not o or x >= a[n]) and (not p or x <= b[n])) {
      int nx = s ? s + x + 1 : x ? x + 1 : 0;
      f(f, n + 1, o and x == a[n], p and x == b[n], nx);
    }
  };
  f(f, 0, 1, 1, 0);
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}