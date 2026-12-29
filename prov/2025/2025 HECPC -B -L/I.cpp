#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/find_centroids.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  Z [a, b] = find_centroid(g);
  if (b == -1) print(1), print(a + 1);
  else print(2), print(a + 1, b + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}