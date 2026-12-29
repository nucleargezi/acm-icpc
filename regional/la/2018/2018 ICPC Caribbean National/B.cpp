#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/range_max.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  range_max<int> st(move(a));
  INT(Q);
  FOR(Q) {
    INT(x, l, r);
    --l;
    int p = bina([&](int m) { return st.prod(l, m) < x; }, l, r) + 1;
    print(st.prod(l, p) >= x ? p : -1);
  }
}

int main() { Yorisou(); }