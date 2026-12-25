#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/max_anti_chain_w.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
  }
  string s(N, '0'), t(s);
  vi w(N, 1);
  Z [k, v] = max_anti_chain_w<int>(g, w);
  for (int x : v) ++s[x];
  FOR(i, N) {
    ++w[i];
    t[i] += max_anti_chain_w<int>(g, w).fi > k;
    --w[i];
  }
  print(k);
  print(s);
  print(t);
}

int main() { Yorisou(); }