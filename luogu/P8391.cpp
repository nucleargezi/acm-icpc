#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/st/range_min.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(PII, a, N);
  vc<int> l(N), r(N);
  FOR(i, N) tie(l[i], r[i]) = a[i];
  Z I = argsort(r), in = inverse(I);
  l = rearrange(l, I);
  r = rearrange(r, I);

  vc<int> to[22];
  int n = topbit(N) + 1;
  FOR(i, n) to[i].resize(N);
  range_min<PII> st(N, [&](int i) { return PII{l[i], i}; });
  FOR(i, N) to[0][i] = st.prod(lb(r, l[i]), ub(r, r[i])).se;
  FOR(t, 1, n) FOR(i, N) to[t][i] = to[t - 1][to[t - 1][i]];

  FOR(Q) {
    INT(i, k);
    --i, --k;
    i = in[i], k = in[k];
    int R = r[i];
    if (i == k) print(0);
    else if (R > r[k]) impossible();
    else if (R >= l[k]) print(1);
    else {
      int s = 2;
      FOR_R(i, n) {
        int x = to[i][k];
        if (l[x] > R) s += 1 << i, k = x;
      }
      if (l[to[0][k]] > R) impossible();
      else print(s);
    }
  }
}

int main() { Yorisou(); }