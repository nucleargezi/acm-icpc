// https://qoj.ac/contest/4851/problem/27859
#include "YRS/all.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<re>;

constexpr re eps = 5e-4l;

void pt(P p) {
  if (abs(p.x) < eps) p.x = 0;
  if (abs(p.y) < eps) p.y = 0;
  print(p);
}

void Yorisou() {
  setp(3);
  P p, d;
  for (re a, b; cin >> p >> d >> a >> b;) {
    a *= a, b *= b;
    Z f = [&](P x, P y) { return x.x * y.x / a + x.y * y.y / b; };
    re x = f(d, d), y = f(p, d), z = f(p, p) - 1;
    p += d * ((-y + sqrtl(max<re>(0, y * y - x * z))) / x);
    pt(p);
    P n{p.x / a, p.y / b};
    d -= n * (2 * d.dot(n) / n.sq());
    p += d * (-2 * f(p, d) / f(d, d));
    pt(p);
  }
}

int main() { Yorisou(); }