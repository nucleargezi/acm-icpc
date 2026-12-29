#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/near_kinbo.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  
  near_kinbo v(g);
  vc<int> c(si(v));
  FOR(i, N) v.vs(i, [&](int i) { ++c[i]; });
  c = pre_sum(c);
  
  INT(Q);
  FOR(Q) {
    INT(x, r);
    --x, ++r;
    int s = 0;
    v.range(x, 0, r, [&](int l, int r) { s += c[r] - c[l]; });
    print(s);
  }
}

int main() { Yorisou(); }