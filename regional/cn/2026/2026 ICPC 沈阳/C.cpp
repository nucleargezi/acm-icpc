#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  LL(N, M, A, B, C);
  B -= A, C -= A;
  retsu<ll> f(M + 1, M + 1, inf<ll> / 2);
  f[0][0] = 0;
  vc<ll> mn(M + 1, inf<ll> / 2);
  FOR(i, M + 1) FOR(k, M + 1) chmin(mn[i], f[i][k]);
  FOR(N) {
    INT(x);
    FOR(i, M + 1) f[x][i] += B;
    FOR(i, M + 1) if (i != x) {
      chmin(f[x][i], f[i][x] + B);
      chmin(f[x][i], mn[i] + C);
    }
    mn[x] = inf<ll> / 2;
    FOR(i, M + 1) chmin(mn[x], f[x][i]);
  }
  print(A * N + f.min());
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}