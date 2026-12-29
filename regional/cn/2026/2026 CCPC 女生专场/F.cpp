#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void f(PLL &f) {
  Z &[a, b] = f;
  ll g = gcd(a, b);
  a /= g, b /= g;
}

PLL operator*(PLL s, PLL t) {
  f(s), f(t);
  Z [a, b] = s;
  Z [c, d] = t;
  PLL g = {a * c, b * d};
  f(g);
  return g;
}
PLL operator/(PLL s, PLL t) { return s * PII {t.se, t.fi}; }

void Yorisou() {
  LL(a, b, c, d, v);
  int pl = max(a, c), pr = min(b, d);
  PLL t = {d - c, v};
  PLL vv = PLL{pr - pl, 1} / t;
  t = PLL{b - a, 1} / vv;
  put(t.fi, "/", t.se, '\n');
}

int main() { Yorisou(); }