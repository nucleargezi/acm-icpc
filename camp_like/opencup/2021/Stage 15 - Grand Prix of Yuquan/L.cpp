#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/circle.hpp"

using re = ld;
using P = point<re>;
using C = circle<re>;

ll an(ll a, ll b) {
  ll x = abs(a - b);
  return min(x, 360 - x);
}

P gen(re ang) {
  re x = cos(pi * ang / 180), y = sin(pi * ang / 180);
  return {x, y};
}

re dis(P a, P b) { return (a - b).sq(); }

void slv() {
  LL(a, b);
  ll da = an(a, b);
  C o({0, 0}, 1);
  Z pa = gen(a);
  Z pb = gen(b);
  if (da == 0) {
    print(0);
    print(pa);
    return ;
  }
  if (da <= 90) {
    C s(pa, 1), t(pb, 1);
    Z [_, A, B] = s.cross_point(t);
    if (B.sq() > A.sq()) A = B;
    print(2);
    print(pa);
    print(A.x, A.y);
    print(pb);
    return;
  }
  if (da <= 131) {
    P ls = pa.rol90() + pa, rs = pa.rol90(0) + pa;
    if ((ls - pb).sq() > (rs - pb).sq()) ls = rs;
    C s(ls, 1), t(pb, 1);
    Z [_, A, B] = s.cross_point(t);
    if (B.sq() > A.sq()) A = B;
    print(3);
    print(pa);
    print(ls);
    print(A);
    print(pb);
    return;
  }
  if (da == 180) {
    P ls = pa.rol90(1) + pa;
    P rs = pb.rol90(0) + pb;
    P m = ls + rs;
    m.x /= 2, m.y /= 2;
    print(4);
    print(pa);
    print(ls);
    print(m);
    print(rs);
    print(pb);
    return;
  }
  P ls = pa.rol90() + pa, rs = pa.rol90(0) + pa;
  if ((ls - pb).sq() > (rs - pb).sq()) ls = rs;
  P lt = pb.rol90() + pb, rt = pb.rol90(0) + pb;
  if ((lt - pa).sq() > (rt - pa).sq()) lt = rt;
  C s(ls, 1), t(lt, 1);
  Z [_, A, B] = s.cross_point(t);
  if (B.sq() > A.sq()) A = B;
  print(4);
  print(pa);
  print(ls);
  print(A);
  print(lt);
  print(pb);
}

int main() {
  INT(T);
  FOR(T) slv();
}