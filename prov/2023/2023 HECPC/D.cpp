#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<ll>;

struct T {
  using cp = const T &;
  i128 a, b;
  T(i128 x = 0, i128 y = 1) : a(x), b(y) {
    if (b < 0) a = -a, b = -b;
  }
  bool operator==(cp p) const { return a * p.b == b * p.a; }
  Z operator<=>(cp p) const { return a * p.b <=> b * p.a; }
  operator re() const { return re(a) / b; }
};

void Yorisou() {
  INT(N);
  vc<pair<P, P>> a(N);
  IN(a);
  INT(L, R, U, D);
  P b[4]{{-L, -D}, {R, -D}, {R, U}, {-L, U}};
  re rs = 0;
  FOR(i, 4) {
    P c = b[i], d = b[(i + 1) % 4];
    vc<pair<T, T>> es;
    for (Z [s, t] : a) {
      if (s.det(t) == 0) continue;
      if (s.det(t) < 0) swap(s, t);
      T l = 0, r = 1;
      Z f = [&](ll x, ll y) -> bool {
        if (x < 0 and y < 0) return 0;
        if (x < 0) chmax(l, T(x, x - y));
        if (y < 0) chmin(r, T(x, x - y));
        return l < r;
      };
      if (f(s.det(c), s.det(d)) and f(c.det(t), d.det(t))) es.ep(l, r);
    }
    sort(es);
    re sz = abs(c.x - d.x) + abs(c.y - d.y);
    T pr = 0;
    for (var [l, r] : es) {
      if (l > pr) rs += (l - pr) * sz;
      chmax(pr, r);
    }
    rs += (1 - pr) * sz;
  }
  print(rs);
}

int main() { Yorisou(); }