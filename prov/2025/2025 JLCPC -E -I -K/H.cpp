#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/al/am/hash_add.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  segl_t<Multihash_add<>> sa(ceil(N, 2), [&](int i) { return sa.sing(a[i << 1]); });
  segl_t<Multihash_add<>> sb(N - ceil(N, 2), [&](int i) { return sb.sing(a[i << 1 | 1]); });

  FOR(Q) {
    INT(op, l, r);
    --l;
    if (op == 0) {
      INT(x);
      sa.apply((l + 1) >> 1, (r + 1) >> 1, sa.sing(x));
      sb.apply(l >> 1, r >> 1, sb.sing(x));
    } else {
      YES(sa.prod((l + 1) >> 1, (r + 1) >> 1) == sb.prod(l >> 1, r >> 1));
    }
  }
}

int main() { Yorisou(); }