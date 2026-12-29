#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  vc<int> c(N, -1), q(N);
  ll s = 0;
  FOR(i, N) if (c[i] == -1) {
    int l = 0, r = 1, w[2]{1, 0};
    q[0] = i, c[i] = 0;
    bool f = 0;
    while (l < r) {
      int n = q[l++];
      for (int x : g[n]) {
        if (c[x] == -1) ++w[c[x] = c[n] ^ 1], q[r++] = x;
        else if (c[x] != (c[n] ^ 1)) f = 1;
      }
    }
    if (f) s += 1ll * r * r;
    else s += 1ll * w[0] * w[0] + 1ll * w[1] * w[1];
  }
  print(s);
}

int main() { Yorisou(); }