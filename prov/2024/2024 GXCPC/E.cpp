#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(k);
  ll mx = 0;
  FOR(N) {
    LL(x);
    chmax(mx, x);
  }
  int c = 0;
  for (; mx > 0; ++c) mx = ceil(mx - k, 2ll);
  print(c);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}