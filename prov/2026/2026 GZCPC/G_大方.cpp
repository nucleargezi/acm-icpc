#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"

struct MX {
  struct X {
    int a, b, la, lb, ra, rb, sa, sb;
  };

  static X op(const X &L, const X &R) {
    int a = L.a + R.a, b = L.b + R.b;
    int la = max(L.la, R.la + L.a - L.b);
    int lb = max(L.lb, R.lb + L.b - L.a);
    int ra = max(R.ra, L.ra + R.a - R.b);
    int rb = max(R.rb, L.rb + R.b - R.a);
    int sa = max({L.sa, R.sa, L.ra + R.la});
    int sb = max({L.sb, R.sb, L.rb + R.lb});
    return {a, b, la, lb, ra, rb, sa, sb};
  }

  static X unit() { return {0, 0, 0, 0, 0, 0, 0, 0}; }

  static X sing(int x) {
    if (x) return {1, 0, 1, 0, 1, 0, 1, 0};
    else return {0, 1, 0, 1, 0, 1, 0, 1};
  }

  using A = char;
  
  static A fu(A a, A b) { return a ^ b; }
  
  static A id() { return 0; }

  static X map(const X &a, A f, int) {
    if (not f) return a;
    return {a.b, a.a, a.lb, a.la, a.rb, a.ra, a.sb, a.sa};
  }

  static constexpr bool commute = 0;
};

void Yorisou() {
  INT(N, Q);
  segl_t<MX> seg(N, [&](int i) {
    CH(c);
    return MX::sing(c - '0');
  });
  FOR(Q) {
    INT(op, l, r);
    --l;
    if (op == 1) {
      seg.apply(l, r, 1);
    } else {
      Z [a, b, i, k, j, o, sa, sb] = seg.prod(l, r);
      print(max(a - b + sb, b - a + sa));
    }
  }
}

int main() { Yorisou(); }