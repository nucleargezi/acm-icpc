#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using ps = point<ll>;
using P = point<re>;

void crash(P p) { put("Crash at (", p.x, ",", p.y, ")\n"); }
void ob(P p) { put("Observe at (", p.x, ",", p.y, ")\n"); }

void Yorisou() {
  setp(4);
  INT(N, R);
  FOR(N) {
    ps f, d;
    IN(f, d);
    P p(re(f.x), re(f.y)), v(re(d.x), re(d.y));
    i128 a = d.sq(), b = f.dot(d), c = f.det(d);
    i128 h = i128(R) * R * a - c * c;
    bool ok = b < 0 and h >= 0;
    if (b < 0) {
      p = v.rol90(0) * (ld(c) / ld(a));
      if (ok) p -= v * (sqrtl(ld(h)) / ld(a));
    }
    if (not ok) p *= R / p.length();
    if (ok) crash(p);
    else ob(p);
  }
}

int main() { Yorisou(); }