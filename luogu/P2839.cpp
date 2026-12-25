#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/frac_cas/next_prod_seg.hpp"

struct M {
  struct X {
    int s, l, r;
  };
  X op(const X &a, const X &b) {
    return {a.s + b.s, max(a.l, a.s + b.l), max(b.r, a.r + b.s)};
  }
  X unit() { return {0, 0, 0}; }
};

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vi v = a;
  unique(v);
  int U = si(v);
  vc<vc<pair<int, M::X>>> b(N);
  FOR(i, N) b[i] = {{lb(v, a[i]), {1, 1, 1}}, {U, {-1, 0, 0}}};
  next_prod_seg<M, int> seg(move(b));

  INT(Q);
  int rs = 0;
  FOR(Q) {
    array<int, 4> q;
    IN(q);
    for (int &x : q) x = (ll(x) + rs) % N;
    sort(q);
    Z [l0, r0, l1, r1] = q;
    int k = bina<0>([&](int x) {
      return seg.prod(l0, r0, x).r + seg.prod(r0, l1 + 1, x).s +
             seg.prod(l1 + 1, r1 + 1, x).l >= 0;
    }, 0, U);
    print(rs = v[k]);
  }
}

int main() { Yorisou(); }