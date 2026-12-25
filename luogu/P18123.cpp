#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/segment.hpp"
#include "YRS/ge/basic/polygon.hpp"

using T = i128;
using P = point<ll>;

PLL dist(segment<ll> s, P p) {
  Z a = s.b - s.a, b = p - s.a;
  T x = a.dot(b), y = a.sq();
  if (x <= 0) return {b.sq(), 1};
  if (x >= y) return {(p - s.b).sq(), 1};
  T d = a.det(b);
  return {d * d, y};
}

void Yorisou() {
  using ll = T;
  INT(N);
  LL(D);
  D *= D;
  VEC(P, p, N);
  polygon g(p);

  INT(Q);
  int a = 0, b = 0, c = 0;
  FOR(Q) {
    P pt;
    IN(pt);
    if (g.side(pt)) {
      ++a;
    } else {
      bool ok = 0;
      FOR(i, N) {
        P f = g.ps[i], t = g.ps[g.nxt(i)];
        Z [a, b] = dist({f, t}, pt);
        ok |= a <= b * D;
      }
      ++(ok ? b : c);
    }
  }
  print(a, b, c);
}

int main() { Yorisou(); }