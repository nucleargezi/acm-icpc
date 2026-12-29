#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(PII, a, Q);
  int s = 0;
  sort(a);
  for (int pr = -1; Z [l, r] : a) {
    --l;
    if (pr < l) pr = r - 1, ++s;
    else chmin(pr, r - 1);
  }
  print(topbit(s) + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}