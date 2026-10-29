#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(a, b, c);
  ll s = inf<ll>;
  FOR(i, 32) {
    ll bs = 1ll << i;
    s = min(s, (c + bs - 1) / bs * b + a * i);
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}