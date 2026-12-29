#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/gg/sht/dij.hpp"

void Yorisou() {
  INT(N, M, S);
  vc<vc<edge_w<int>>> g(N * M);
  Z ae = [&](int a, int b, int c, int d) {
    a = a * M + b, c = c * M + d;
    g[a].ep(c, 1), g[c].ep(a, 1);
  };
  FOR(i, N) FOR(k, M) {
    if (i) ae(i - 1, k, i, k);
    if (k) ae(i, k - 1, i, k);
  }
  vc<int> st;
  FOR(S) {
    INT(x, y);
    --x, --y;
    st.ep(x * M + y);
  }
  print(QMAX(dij<int>(g, st).fi) + 1);
}

int main() { Yorisou(); }