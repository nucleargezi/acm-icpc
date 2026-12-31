// https://qoj.ac/contest/2554/problem/14449
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/BM_v.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N << 1);
  Z ae = [&](int a, int b) {
    b += N;
    g[a].ep(b), g[b].ep(a);
  };
  FOR(M) {
    INT(a, b);
    --a, --b;
    ae(a, b), ae(b, a);
  }
  Z ma = BM_v(g).ma;
  if (QMIN(ma) == -1) return print(-1);
  vc<vc<int>> s(N, vc<int>(N));
  FOR(i, N) {
    int k = ma[i] - N;
    s[i][k] += 5000, s[k][i] += 5000;
  }
  for (var s : s) print(s);
}

int main() { Yorisou(); }