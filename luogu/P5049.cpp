#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/unicycle_mindfn.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  Z s = unicycle_mindfn(move(g));
  for (int &x : s) ++x;
  print(s);
}

int main() { Yorisou(); }