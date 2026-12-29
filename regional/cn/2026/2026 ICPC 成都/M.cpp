#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  int pr = ine<int>, s = 0, mx = pr;
  FOR(i, N) {
    INT(l, r);
    chmax(mx, r);
    if (pr < l) pr = mx, ++s;
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}