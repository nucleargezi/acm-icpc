#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using T = i128;

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  VEC(int, b, K);
  vc<T> c(N);
  print(bina([&](ll m) -> bool {
    FOR(i, N) c[i] = T(a[i]) * m;
    FOR_R(i ,K) {
      int x = b[i];
      sort(c, greater());
      FOR(k, N) {
        T d = c[k] / (1 << i);
        if (d == 0) break;
        chmin(d, x);
        x -= d;
        c[k] -= d * (1 << i);
        if (x == 0) break;
      }
      if (x) {
        sort(c, greater());
        FOR(k, N) {
          if (x) c[k] = 0, --x;
          else break;
        }
      }
    }
    FOR(i, N) if (c[i]) return 0;
    return 1;
  }, 0, 1'000'000'000'000'000'000ll));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}