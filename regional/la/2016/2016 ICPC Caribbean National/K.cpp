#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/ddp_re.hpp"

struct DP {
  struct X {
    int d;
    PII mx;
  };
  using Y = PII;
  using V = PII;
  Y ey() { return {0, ine<int>}; }
  Y rak(Y a, Y b) { return max(a, b); }
  X com(X a, X b) {
    return {a.d + b.d, max(a.mx, {b.mx.fi - a.d, b.mx.se})};
  }
  X vtx(Y y, V v) { return {0, max(v, y)}; }
  Y to_y(X x) { return x.mx; }
  X edg() { return {1, {0, ine<int>}}; }
};

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  VEC(int, a, N);
  vc<PII> b(N);
  FOR(i, N) IN(b[i].fi), b[i].se = -i;
  hld v(g);
  ddp_re<int, DP> dp(v, b);

  INT(Q);
  FOR(Q) {
    INT(op, i);
    --i;
    if (op == 0) {
      INT(x);
      a[i] = x;
    } else if (op == 1) {
      INT(x);
      dp.set(i, {x, -i});
    } else {
      Z [f, k] = dp.prod(i);
      print(-k + 1, f + a[i]);
    }
  }
}

int main() { Yorisou(); }