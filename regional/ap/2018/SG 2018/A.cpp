#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/hull.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  a = rearrange(a, hull(a));
  N = si(a);
  ll rs = 0;
  FOR(i, N) {
    int j = i + 2;
    FOR(k, i + 1, N - 1) {
      chmax(j, k + 1);
      P v = a[k] - a[i];
      while (j + 1 < N and v.det(a[j + 1] - a[j]) >= 0) ++j;
      chmax(rs, v.det(a[j] - a[i]));
    }
  }
  print(rs / 2.l);
}

int main() { Yorisou(); }