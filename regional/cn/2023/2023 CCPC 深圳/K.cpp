// https://qoj.ac/contest/1540/problem/8338
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/seg/premax_seg.hpp"
#include "YRS/al/am/hash_add.hpp"

using MX = Multihash_add<>;
MX X;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  INT(M);
  VEC(int, b, M);
  Z sina = [&](int i) -> pair<int, MX::X> {
    i = N - i - 1;
    return {a[i], X.sing(a[i])};
  };
  Z sinb = [&](int i) -> pair<int, MX::X> {
    i = M - i - 1;
    return {b[i], X.sing(b[i])};
  };
  premax_seg<int, MX, 0> sa(N, sina), sb(M, sinb);

  INT(Q);
  FOR(Q) {
    INT(op, i, x);
    --i;
    if (op == 1) {
      a[i] = x;
      i = N - i - 1;
      sa.set(i, sina(i));
    } else {
      b[i] = x;
      i = M - i - 1;
      sb.set(i, sinb(i));
    }
    YES(sa.prod() == sb.prod());
  }
}

int main() { Yorisou(); }