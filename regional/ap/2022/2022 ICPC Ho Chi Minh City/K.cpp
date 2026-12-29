#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }

  Z ck = [&](int w) -> bool {
    int s = 0;
    Z f = [&](Z &f, int n, int p) -> int {
      vc<int> ch;
      for (int x : g[n]) if (x != p) {
        int w = f(f, x, n);
        if (w != -1) ch.ep(w);
      }
      if (ch.empty()) return a[n];
      ch.ep(a[n]);
      int i = min_element(all(ch)) - bg(ch), x = ch[i];
      ch.erase(bg(ch) + i);
      int y = QMIN(ch);
      return x + y <= w ? ++s, -1 : min(x, y);
    };
    return f(f, 0, -1), s >= K;
  };
  print(ck(inf<int>) ? -1 : bina(ck, inf<int>, -1));
}

int main() { Yorisou(); }