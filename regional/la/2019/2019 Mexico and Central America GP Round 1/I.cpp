// https://qoj.ac/contest/4845/problem/27798
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/pr/lpf_table.hpp"
#include "YRS/pr/factors.hpp"
#include "YRS/ds/wave/sswave.hpp"

using T = Mint<1'000'00>;

void Yorisou() {
  const Z lpf = lpf_table(1'000'00);
  vc<int> v;
  ll a = 0, b = 0;
  T s = 1;
  FOR(x, 1, 1'000'01) {
    for (var [p, e] : factor(x, lpf)) {
      if (p == 2) a += e;
      else if (p == 5) b += e;
      else FOR(e) s *= p;
    }
    int d = min(a, b);
    a -= d, b -= d;
    v.ep((s * T(2).pow(a) * T(5).pow(b)).val());
  }
  sswave wm(v);
  INT(Q);
  FOR(Q) {
    INT(l, r, c, d);
    --l, ++d;
    print(wm.count(l, r, c, d));
  }
}

int main() { Yorisou(); }