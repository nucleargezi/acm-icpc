#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = long double;

struct P {
  using cp = const P &;
  ll x, y, z;
  void in() { IN(x, y, z); }
  Z operator<=>(const P&) const = default;
  ll dot(cp p) const { return x * p.x + y * p.y + z * p.z; }
  P det(cp p) const {
    return {y * p.z - z * p.y, z * p.x - x * p.z, x * p.y - y * p.x};
  }
  ll sq() const { return dot(*this); }
  re sz() const { return sqrtl(sq()); }

  P &operator+=(cp p) { return x += p.x, y += p.y, z += p.z, *this; }
  P &operator-=(cp p) { return x -= p.x, y -= p.y, z -= p.z, *this; }
  P operator+(cp p) const { return P(*this) += p; }
  P operator-(cp p) const { return P(*this) -= p; }
};

void Yorisou() {
  P O, S, T;
  ll R;
  O.in(), IN(R), S.in(), T.in();
  if (S == T) return print(0.l);
  S = S - O, T = T - O;
  ll UU = S.det(T).sq(), DD = (S - T).sq(), RR = R * R, SS = S.sq(), TT = T.sq(), ST = (S - T).sq();
  bool f = 0;
  f |= SS >= TT + ST or TT >= SS + ST;
  if ((f and RR <= min(SS, TT)) or (not f and UU >= DD * RR)) {
    print((S - T).sz());
  } else {
    re an = acos(S.dot(T) / S.sz() / T.sz());
    re ls = acos(R / S.sz());
    re rs = acos(R / T.sz());
    an -= ls + rs;
    re ans = sqrtl(S.sq() - R * R) + sqrtl(T.sq() - R * R);
    ans += R * an;
    print(ans);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}