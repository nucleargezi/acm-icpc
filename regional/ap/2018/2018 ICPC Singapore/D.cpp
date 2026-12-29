#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/st_range_prod.hpp"
#include "YRS/al/m/or.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  int ms = 0;
  a.insert(ed(a), all(a));
  st_range_prod_t<Or<int>> st(a);
  if (K == 1) return print(st.prod(0, N));
  FOR_R(i, 30) {
    int msk = 1 << i | ms;
    int l = 0, r = 0;
    while (r - l < N and (msk & st.prod(l, r)) != msk) ++r;
    if (r - l == N) continue;
    while (l < r and (st.prod(l + 1, r) & msk) == msk) ++l;
    int s = l, c = 1;
    FOR(K - 1) {
      l = r;
      while ((st.prod(l, r) & msk) != msk) ++r;
      if (r - s > N) break;
      ++c;
    }
    if (c != K) ms = msk;
  }
  print(ms);
}

int main() { Yorisou(); }