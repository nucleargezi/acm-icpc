#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ge/exp/count_p_in_tri.hpp"

using P = point<ll>;
void slv() {
  INT(N, Q);
  VEC(P, a, N);
  count_p_in_tri ds(a, a);
  FOR(Q) {
    INT(i, j, k);
    --i, --j, --k;
    YES(ds(i, j, k) == 0);
  }
}

int main() {
  INT(T);
  FOR(T) slv();
}