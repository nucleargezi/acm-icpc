#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/rb/rb_dsu.hpp"
#include "YRS/pr/lpf_table.hpp"
#include "YRS/pr/divisors.hpp"

void Yorisou() {
  INT(N, M, Q);
  vc<vc<PII>> es(1'000'001);
  Z lpf = lpf_table(1'000'000);
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    for (int x : divisor_by_lpf(c, lpf)) {
      es[x].ep(a, b);
    }
  }
  rb_dsu g(N);
  vc<int> c(1'000'001);
  FOR(i, 1, 1'000'001) {
    g();
    int s = N - 1;
    for (var [a, b] : es[i]) {
      s -= g.merge(a, b);
    }
    c[i] = s;
  }
  FOR(Q) {
    INT(x);
    print(c[x]);
  }
}

int main() { Yorisou(); }