#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/binom_support.hpp"

void Yorisou() {
  INT(N, K);
  vc<vc<PII>> g(N);
  FOR(n, N) {
    INT(x, c);
    --x;
    g[n].ep(x, c), g[x].ep(n, c);
  }

  vc<int> cl(N, -1), q(N);
  vc<vc<int>> se;
  vc<PII> dat;
  FOR(n, N) if (cl[n] == -1) {
    int l = 0, r = 1, c = 1;
    for (cl[q[0] = n] = 1; l < r;) {
      int n = q[l++];
      for (var [x, w] : g[n]) {
        if (cl[x] != -1) {
          if (cl[x] != (cl[n] ^ not w)) return print(-2);
        } else {
          c += (cl[x] = cl[n] ^ not w), q[r++] = x;
        }
      }
    }
    se.ep(bg(q), bg(q) + r);
    dat.ep(r - c, c);
  }

  int n = si(dat);
  Z f = binom_support(dat, K);
  FOR(i, n) {
    var [a, b] = f[i];
    if (not a and not b) return print(-2);
    var id = se[i];
    if (a and b) for (int x : id) cl[x] = 0;
    else if (b) for (int x : id) cl[x] = cl[x] == 1 ? 1 : -1;
    else for (int x : id) cl[x] = cl[x] == 1 ? -1 : 1;
  }
  print(cl);
}

int main() { Yorisou(); }