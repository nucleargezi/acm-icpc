#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/range_min.hpp"

void Yorisou() {
  INT(N);
  VEC(ll, a, N);
  a.insert(ed(a), all(a));
  Z c = pre_sum(a);
  range_min<ll> st(c);
  int s = 0;
  FOR(i, N) if (a[i] >= 0) s += st.prod(i, i + N + 1) == c[i];
  print(s);
}

int main() { Yorisou(); }