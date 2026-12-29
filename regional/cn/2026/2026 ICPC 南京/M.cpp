#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/line.hpp"

using T = i128;
using P = point<ll>;
using cp = const P &;

T gcd(T a, T b) {
  for (T t; b; ) t = a % b, a = b, b = t;
  return a;
}

struct fra {
  T a, b;
  void nor() {
    T g = gcd(a, b);
    a /= g, b /= g;
  }
  fra() : a(0), b(1) {}
  fra(T x) : a(x), b(1) {}
  fra(T a, T b) : a(a), b(b) { nor(); }

  using cf = const fra&;
  bool operator==(cf p) const { return a == p.a and b == p.b; }
  Z operator<=>(cf p) const {
    T ls = a * p.b, rs = b * p.a;
    return ls < rs ? -1 : ls == rs ? 0 : 1;
  }
};

bool ck(cp a, cp b) { return -a.dot(b - a) > 0 and -b.dot(a - b) > 0; }

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  a.ep(a[0]);
  vc<pair<fra, fra>> dat;
  vc<fra> f;
  FOR(i, N) {
    cp s = a[i], t = a[i + 1];
    if (ck(s, t)) {
      line L(s, t);
      fra m((T)L.c * L.c, (T)L.a * L.a + (T)L.b * L.b);
      dat.ep(s.sq(), m);
      dat.ep(m, t.sq());
    } else {
      dat.ep(s.sq(), t.sq());
    }
  }
  for (var [a, b] : dat) f.ep(a), f.ep(b);
  unique(f);
  
  int n = (si(f) + 1) << 1;
  vc<int> c(n);
  for (var [s, t] : dat) {
    if (s < t) {
      int l = lb(f, s), r = lb(f, t);
      ++c[l << 1], --c[r << 1];
    } else {
      int l = lb(f, t), r = lb(f, s);
      ++c[l << 1 | 1], --c[r << 1 | 1];
    }
  }
  FOR(i, 1, n) c[i] += c[i - 1];
  print(QMAX(c));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}