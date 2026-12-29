#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/tr.hpp"

void Yorisou() {
  INT(N, K);
  N <<= 1, K &= 1;
  vc<vc<int>> g(N);
  FOR(i, N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  tr v(g, 0);
  Z d = move(v.d);
  int s = SUM<ll>(d) & 1;
  if (s != K) {
    int a = 0, b = g[a][0];
    print(a + 1, b + 1);
    print(a + 1, b + 1);
  } else {
    if (QMAX(d) == 1) {
      print(1, 2);
      print(2, 3);
    } else {
      int a = max_element(all(d)) - bg(d), b = v.fa[a], c = v.fa[b];
      print(a + 1, b + 1);
      print(a + 1, c + 1);
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}