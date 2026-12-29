#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<ll> a(N + 3);
  FOR(i, N) {
    INT(r);
    chmin(r, N - i - 1);
    int m = i + ceil(r, 2) + 1;
    a[i + 1] += r - 1;
    a[i + 2] -= r + 2;
    a[m] += r & 1 ? 3 : 1;
    a[m + 1] += r & 1 ? 1 : 3;
    --a[i + r + 2];
  }
  FOR(i, 3) FOR(k, 1, N) a[k] += a[k - 1];
  FOR(i, N) print(a[i]);
}

int main() { Yorisou(); }