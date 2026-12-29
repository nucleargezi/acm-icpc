#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ds/heap/erase_heap.hpp"

constexpr int n = 1'000'010, S = 20;

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<vc<int>> g(N);
  FOR(i, 1, N) {
    INT(f);
    --f;
    g[f].ep(i);
  }
  hld v(g, 0, 1);
  vc<max_erase_heap<PII>> q(n);
  FOR(i, n) q[i].eb(-1, -1);
  vc<array<int, S>> fa(N);
  Z f = [&](Z &f, int n) -> void {
    fa[n].fill(-1);
    fa[n][0] = q[a[n] + 1].top().se;
    FOR(i, 1, S) if (fa[n][i - 1] != -1) fa[n][i] = fa[fa[n][i - 1]][i - 1];
    q[a[n]].eb(v.d[n], n);
    for (int x : g[n]) f(f, x);
    q[a[n]].pop({v.d[n], n});
  };
  f(f, 0);

  INT(Q);
  FOR(Q) {
    INT(s, t);
    --s, --t;
    int d = v.d[s] - v.d[t], p = a[s];
    FOR_R(i, S) if (fa[s][i] != -1 and v.d[s] - v.d[fa[s][i]] <= d) {
      d -= v.d[s] - v.d[fa[s][i]];
      s = fa[s][i];
    }
    print(a[s] - p + 1);
  }
}

int main() { Yorisou(); }