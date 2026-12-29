#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/flow/mcf.hpp"

void Yorisou() {
  int N, M;
  Z f = [&]() {
    Z ge = [&]() {
      INT(a, b);
      --a, --b;
      return a * M + b;
    };
    int B = ge(), s = ge(), G = ge(), U = ge();
    int sz = N * M, t = sz << 1;
    mcf<int, int> g(t + 1);
    Z ae = [&](int a, int b) {
      if (a == U or b == U) return;
      g.add(a + sz, b, 1, 1);
      g.add(b + sz, a, 1, 1);
    };
    FOR(i, N) FOR(k, M) {
      int x = i * M + k;
      if (x != U) g.add(x, x + sz, x == s ? 2 : 1, 0);
      if (i) ae(x, x - M);
      if (k) ae(x, x - 1);
    }
    g.add(B + sz, t, 1, 0);
    g.add(G + sz, t, 1, 0);
    if (g.flow(s, t, 2).fi != 2) return NO();

    vc<int> fa(sz, -1);
    FOR(i, si(g.pos)) {
      var es = g.eg(i);
      if (es.w == 1 and g.get_flow(i)) fa[es.to] = g.pos[i].fi - sz;
    }
    Z to = [&](int a, int b) {
      int c = a % M, d = b % M;
      a /= M, b /= M;
      if (a != b) return a < b ? 'U' : 'D';
      return c < d ? 'R' : 'L';
    };
    string S, T;
    for (int x = B; x != s; x = fa[x]) S += to(x, fa[x]);
    for (int x = G; x != s; x = fa[x]) T += to(fa[x], x);
    YES();
    reverse(T);
    print(S + T);
  };
  while (IN(N, M), N) f();
}

int main() { Yorisou(); }