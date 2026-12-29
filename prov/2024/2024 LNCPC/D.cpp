#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"

using re = ld;
using P = point<ll>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  vc<re> f(N + 1);
  FOR(i, N) FOR(k, i + 1) chmax(f[i + 1], f[k] + (a[i] - a[k]).length());
  setp(9);
  print(f[N]);
}

int main() { Yorisou(); }