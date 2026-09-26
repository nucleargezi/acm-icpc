#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/bs.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<edge_w<int>>> g(N);
  FOR(N - 1) {
    INT(a, b, c);
    --a, --b;
    g[a].ep(b, c), g[b].ep(a, c);
  }

  print(bina([&](ll d) -> bool {
    int s = 0;
    Z f = [&](Z &f, int n, int p) -> int {
      multiset<int> ch;
      for (Z &&e : g[n]) if (e != p) {
        int x = e.w + f(f, e, n);
        if (x >= d) ++s;
        else ch.eb(x);
      }
      int mx = 0;
      while (si(ch)) {
        int x = *bg(ch);
        ch.erase(bg(ch));
        Z it = ch.lower_bound(d - x);
        if (it == ed(ch)) mx = x;
        else ++s, ch.erase(it);
      }
      return mx;
    };
    f(f, 0, -1);
    return s >= M;
  }, 0, inf<int>));
}

int main() { Yorisou(); }