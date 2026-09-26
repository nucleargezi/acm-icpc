#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/hull.hpp"
#include "YRS/ge/basic/area.hpp"
#include "YRS/ge/basic/half_ins.hpp"

using re = ld;
using P = point<re>;

void Yorisou() {
  INT(N);
  vc<pair<P, P>> a(N);
  IN(a);
  INT(M);
  VEC(P, b, M);
  b = rearrange(b, hull(b));
  M = si(b);
  
  P s, t;
  IN(s, t);
  s = t - s;
  LL(v);
  STR(ss, tt);
  int A = stoi(ss.substr(0, 2)), B = stoi(tt.substr(0, 2));
  ll tm = (B - A) * 60;
  A = stoi(ss.substr(3)), B = stoi(tt.substr(3));
  tm += B - A;
  s *= v * tm / s.length();
  FOR(i, M) b.ep(b[i] + s);
  b = rearrange(b, hull(b));
  M = si(b);
  
  b.ep(b[0]);
  vc<half_plane<re>> f;
  FOR(i, M) f.ep(b[i], b[i + 1]);
  int sz = si(f);
  re rs = 0;
  for (Z [pa, pb] : a) {
    f.resize(sz);
    re x = pa.x, y = pa.y, xx = pb.x, yy = pb.y;
    if (x > xx) swap(x, xx);
    if (y > yy) swap(y, yy);
    vc<P> g{{x, y}, {xx, y}, {xx, yy}, {x, yy}, {x, y}};
    FOR(i, 4) f.ep(g[i], g[i + 1]);
    rs += area(half_ins(f));
  }
  print(rs / 2);
}

int main() {
  setp(1);
  INT(T);
  FOR(T) Yorisou();
}