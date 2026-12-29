#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  LL(a, b);
  N *= M;
  vc<int> c(N);
  int z = 0;
  FOR(N) {
    INT(x);
    ++(x ? c[x - 1] : z);
  }
  sort(c, greater());
  ll s = 0;
  FOR(i, N) s += min(i * c[i] * b + z * b, c[i] * a);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}