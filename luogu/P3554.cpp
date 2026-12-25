#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  Z ck = [&](int k) -> bool {
    Z f = [&](Z &f, int n, int p) -> int {
      int s = 0;
      for (int x : g[n]) if (x != p) s += f(f, x, n) + 1;
      s -= k;
      chmax(s, 0);
      return s;
    };
    return f(f, 0, -1) == 0;
  };
  print(bina(ck, N, -1));
}

int main() { Yorisou(); }