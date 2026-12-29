#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorosou() {
  setp(12);
  LL(N, K);
  print(bina_real<re>([&](re x) -> bool {
    if (x > 1) {
      re s = 1;
      for (ll i = 0; i < K and s < N; ++i) {
        re nx = roundl(s * x);
        if (nx == s) break;
        s = nx;
      }
      return s >= N;
    } else {
      int t = min<ll>(K, 3);
      ll s = 1;
      FOR(t) s = roundl(s * x);
      return s >= N;
    }
  }, 2e18l, 0, 100));
}

int main() { Yorosou(); }