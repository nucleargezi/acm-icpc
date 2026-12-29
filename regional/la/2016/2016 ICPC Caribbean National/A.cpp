#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/ptable.hpp"
#include "YRS/ds/st/range_min.hpp"

void Yorisou() {
  constexpr int N = 1'000'000;
  Z pt = ptable(N);
  vc<int> mx(N + 1), d(N + 1, inf<int>);
  FOR(i, si(pt) - 2) {
    int a = pt[i], b = pt[i + 2];
    mx[a] = b;
    d[a] = b - a + 1;
  }
  range_min<int> st(d);
  FOR(i, 1, N + 1) chmax(mx[i], mx[i - 1]);
  
  INT(Q);
  FOR(Q) {
    INT(l, r);
    int p = r;
    while (l <= p and mx[p] > r) --p;
    int sz = p < l ? -1 : st.prod(l, p + 1);
    print(sz == inf<int> ? -1 : sz);
  }
}

int main() { Yorisou(); }