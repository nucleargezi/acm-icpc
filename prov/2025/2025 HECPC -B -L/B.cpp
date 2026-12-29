#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/near_kinbo.hpp"

void Yorisou() {
  INT(N, M, K);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  VEC(int, vs, M);
  for (int &x : vs) --x;
  hld v(g);
  near_kinbo stt(v);
  int sz = si(stt);
  vc<int> c(sz + 1);
  print(bina([&](int d) -> bool {
    fill(all(c), 0);
    for (int n : vs) {
      stt.range(n, 0, d, [&](int l, int r) { ++c[l], --c[r]; });
    }
    FOR(i, sz) c[i + 1] += c[i];
    FOR(n, N) {
      int s = 0;
      stt.vs(n, [&](int i) { s += c[i]; });
      if (s <= K) return 1;
    }
    return 0;
  }, 0, N));
}

int main() { Yorisou(); }