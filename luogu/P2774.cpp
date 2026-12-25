#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/gg/max_anti_chain_w.hpp"

void Yorisou() {
  INT(N, M);
  RET(int, a, N, M);
  vc<vc<int>> g(N * M);
  Z id = [&](int i, int k) { return i * M + k; };
  Z ae = [&](int f ,int t) { g[f].ep(t); };
  FOR(i, N) FOR(k, M) if ((i + k) & 1) {
    if (i) ae(id(i, k), id(i - 1, k));
    if (i + 1 < N) ae(id(i, k), id(i + 1, k));
    if (k) ae(id(i, k), id(i, k - 1));
    if (k + 1 < M) ae(id(i, k), id(i, k + 1));
  }
  print(max_anti_chain_w<ll>(g, a.a).fi);
}

int main() { Yorisou(); }