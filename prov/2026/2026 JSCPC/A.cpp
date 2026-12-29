#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, K);
  VEC(PLL, a, N);
  sort(a);
  print(bina([&](ll n) -> bool {
    vc<PLL> f;
    for (var [i, x] : a) {
      if (i > n) break;
      ll d = n - i, ls = max(0ll, x - d), rs = min(K, x + d) + 1;
      f.ep(ls, rs);
    }
    sort(f);
    ll ls = 0;
    for (var [l, r] : f) {
      if (ls < l) return 0;
      chmax(ls, r);
    }
    return ls == K + 1;
  }, K + K, -1));
}

int main() { Yorisou(); }