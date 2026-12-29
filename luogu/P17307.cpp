#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/kinbo_mono.hpp"
#include "YRS/al/m/min.hpp"
#include "YRS/ttr/bfs_tree.hpp"

void Yorisou() {
  INT(N, K);
  STR(s);
  bfs_tree v(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    v.add(a, b);
  }
  v.build();
  vc<int> f(N - 1), a(N, N);
  int r = ub(v.d, K);
  a[0] = 0;
  FOR(i, 1, r) a[i] = f[v.V[i] - 1] = s[v.V[i]] == '0';
  if (r == N) return print(f);
  kinbo_mono<Min<int>> ds(v.g, a);
  FOR(i, r, N) {
    int n = v.V[i];
    ds.set(i, f[n - 1] = ds.prod(i, 0, K + 1) + (s[n] == '0'));
  }
  print(f);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}