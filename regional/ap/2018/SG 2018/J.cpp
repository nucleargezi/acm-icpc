#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, a, N);
  for (Z &[l, r] : a) ++r;
  sort(a);
  int s = 0;
  for (int ls = ine<int>; var [l, r] : a) {
    chmax(ls, l);
    s += max(0, r - ls);
    chmax(ls, r);
  }
  print(s);
}

int main() { Yorisou(); }