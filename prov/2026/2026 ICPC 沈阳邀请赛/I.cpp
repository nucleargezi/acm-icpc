#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/divisors.hpp"

void Yorisou() {
  INT(N);
  ++N;
  Z s = divisor(N);
  sort(s);
  vc<PII> f{{1, 0}};
  for (int x : s) if (x > 1) {
    int s = N;
    for (Z [y, t] : f) chmin(s, t + ceil(x - y, y));
    if (s == f.back().se) f.back().fi = x;
    else f.ep(x, s);
  }
  print(pop(f).se);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}