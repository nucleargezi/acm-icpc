#include "YRS/all.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  for (int N, M; cin >> N >> M;) {
    vc<vc<PII>> g(N);
    FOR(M) {
      INT(a, b, c);
      g[a].ep(b, c), g[b].ep(a, c);
    }
    vc<int> d(N, inf<int>);
    vc<T> c(N);
    c[0] = 1;
    min_heap<PII> q;
    q.eb(d[0] = 0, 0);
    while (si(q)) {
      Z [ds, n] = pop(q);
      if (ds != d[n]) continue;
      for (var [x, w] : g[n]) {
        if (chmin(d[x], d[n] + w)) {
          c[x] = c[n];
          q.eb(d[x], x);
        } else if (d[x] == d[n] + w) {
          c[x] += c[n];
        }
      }
    }
    print(d[N - 1], c[N - 1]);
  }
}

int main() { Yorisou(); }