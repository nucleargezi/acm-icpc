#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(K, A, B);
  print(bina([&](ll s) -> bool {
    ll a = A, b = B, sm = s * K;
    ll d = min(K / 2 * s, b);
    sm -= d << 1, b -= d;
    sm -= min(sm, b);
    sm -= a;
    return sm <= 0;
  }, 0, inf<int>));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}