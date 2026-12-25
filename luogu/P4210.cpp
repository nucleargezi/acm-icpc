#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/multi_submodular.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, a, N - 2);
  VEC(int, b, N - 2);
  vc<int> sz(N, 2);
  sz[0] = sz[N - 1] = 1;
  multi_submodular g(sz);
  vc<vc<int>> to(N, {0, 1});
  to[0] = {0}, to[N - 1] = {1};
  FOR(i, 1, N - 1) g.add(i, vi{-a[i - 1], -b[i - 1]});
  FOR(M) {
    INT(x, y);
    LL(A, B, C);
    --x, --y;
    ll w[2][2] = {{-A, C}, {C, -B}};
    vc<vc<ll>> p(sz[x], vc<ll>(sz[y]));
    FOR(i, sz[x]) FOR(k, sz[y]) p[i][k] = w[to[x][i]][to[y][k]];
    g.add(x, y, p);
  }
  print(-g.flow());
}

int main() { Yorisou(); }