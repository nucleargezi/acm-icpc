#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/others/date_time.hpp"

const int d = []() {
  int d = 0;
  FOR(i, 2025) d += not datetime::leap(i);
  return d;
}();

void Yorisou() {
  LL(K);
  K += d;
  print(bina([&](ll x) {
    ll s = x;
    for (ll i = x; i; i /= 100) s -= i / 4 - i / 100;
    return s >= K;
  }, K + K, 0));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}