#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/kinbo_mono.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N, K);
  VEC(T3<int>, es, N - 1);
  int n = N;
  for (Z &[a, b, c] : es) {
    --a, --b;
    n += c - 1;
  }
  vc<vc<int>> g(n);
  n = N;
  for (var [a, b, c] : es) {
    int p = a;
    FOR(c - 1) {
      g[p].ep(n), g[n].ep(p);
      p = n, ++n;
    }
    g[p].ep(b), g[b].ep(p);
  }
  vc<int> w(n);
  fill_n(bg(w), N, 1);
  kinbo_mono<Add<int>> v(g, move(w));
  FOR(i, N) {
    print(bina([&](int d) { return v.prod(i, 0, d + 1) - 1 >= K; }, n - 1, 0));
  }
}

int main() { Yorisou(); }