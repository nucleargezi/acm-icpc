#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/avl_leaf/avl_mset.hpp"

using DS = avl_leaf_mset<int>;
using np = DS::np;

int N, Q;
uint rs = 7, s;

uint gen() { return s = s * 17 + rs, s % N + 1; }

void Yorisou() {
  IN(N, Q, s);
  vc<int> a(N + 1);
  DS g(2 * N);
  np t = g.ins(0, 0, N);
  FOR(Q) {
    int i = gen(), x = gen();
    t = g.del(t, a[i]);
    a[i] += x - 1500001;
    t = g.ins(t, a[i]);
    print(rs = g.rank(t, a[i]));
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}