#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/range_max.hpp"

void Yorisou() {
  INT(N, Q);
  constexpr int lm = 1'000'01;
  vc<int> f(lm, ine<int> / 2);
  f[0] = 0;
  FOR(N) {
    INT(c, w);
    FOR_R(i, c, lm) chmax(f[i], f[i - c] + w);
  }
  for (int &x : f) if (x < 0) x = -1;
  range_max<int> st(f);
  FOR(Q) {
    INT(l, r);
    ++r;
    print(st.prod(l, r));
  }
}

int main() { Yorisou(); }