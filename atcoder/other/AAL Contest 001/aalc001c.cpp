#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(ll, a, N);
  seg_t<Add<ll>> seg(move(a));
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      seg.set(i, x);
    } else if (op == 2) {
      INT(l);
      LL(t);
      --l;
      print(seg.maxr([&](ll x) { return x < t; }, l) + 1);
    } else {
      INT(r);
      LL(t);
      print(seg.minl([&](ll x) { return x < t; }, r));
    }
  }
}

int main() { Yorisou(); }