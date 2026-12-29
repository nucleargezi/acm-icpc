#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  
  vc<int> c(a);
  int s = inf<int>;
  Z f = [&](Z &f, int n, int p) -> void {
    int w = c[n];
    for (int x : g[n]) if (x != p) {
      chmax(a[x], a[n]);
      f(f, x, n);
      chmax(c[n], c[x]);
    }
    if (w == a[n] and w == c[n]) chmin(s, w);
  };
  f(f, 0, -1);
  print(s);
}

int main() { Yorisou(); }