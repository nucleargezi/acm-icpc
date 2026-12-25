#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M, K);
  vc<int> a(N);
  VEC(T3<int>, es, M);
  for (Z &[i, k, x] : es) {
    --i, --k;
    a[i] |= x, a[k] |= x;
  }
  for (var [i, k, x] : es) if ((a[i] & a[k]) != x) return print(-1);
  print(SUM<ll>(a));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}