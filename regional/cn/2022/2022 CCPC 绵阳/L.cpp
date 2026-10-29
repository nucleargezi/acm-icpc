#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/hld.hpp"
#include "YRS/ds/heap/erase_heap.hpp"

struct que {
  int n;
  ll s = 0;
  max_erase_heap<int> ls;
  min_erase_heap<int> rs;
  void build(var a) {
    n = si(a) / 2;
    for (int x : a) ls.eb(x), s += x;
    bina();
  }
  void bina() {
    while (si(ls) > n) {
      int x = ls.pop();
      rs.eb(x);
      s -= x;
    }
    while (si(ls) < n) {
      int x = rs.pop();
      ls.eb(x);
      s += x;
    }
  }
  void go(int x, int y) {
    if (y >= ls.top()) rs.eb(y);
    else ls.eb(y), s += y;
    if (x <= ls.top()) ls.pop(x), s -= x;
    else rs.pop(x);
    bina();
  }
};

void Yorisou() {
  INT(N, M, Q);
  vc<vc<int>> g(N + M);
  vc<PII> a(N);
  for (Z &[a, b] : a) IN(a, b);
  FOR(i, M) {
    INT(n);
    FOR(n) {
      INT(c);
      c = c > 0 ? c - 1 : -c - 1 + N;
      g[i + N].ep(c);
    }
  }
  hld v(g, N + M - 1, 1);
  var fa = v.fa;
  vc<int> cl(M + N, -1);

  FOR_R(i, N) {
    for (int x = i; x != -1 and cl[x] == -1; x = fa[x]) cl[x] = i;
  }

  vc<ll> f(N + M), dif(N + M);
  vc<que> q(N + M);
  FOR(i, N) {
    var [op, b] = a[i];
    if (op == 0) f[i] = 0, dif[i] = b;
    else f[i] = b, dif[i] = -b;
  }
  vc<int> buf;
  FOR(n, N, N + M) {
    buf.clear();
    for (int x : g[n]) if (cl[x] != cl[n]) buf.ep(dif[cl[x]]);
    q[n].build(buf);
    ll s = 0;
    for (int x : g[n]) s += f[x];
    s += q[n].s;
    f[n] = s;
  }
  vc<int> dis(N, N + M + 1), pos(N);
  FOR(n, N + M) {
    int c = cl[n];
    if (chmin(dis[c], v.d[n])) pos[c] = n;
  }
  ll s = f[N + M - 1];

  FOR(Q) {
    INT(i, x, y);
    --i;
    ll nf = x ? y : 0, ndf = x ? -y : y;
    int p = fa[pos[cl[i]]];
    if (p == -1) {
      s += nf - f[i];
    } else {
      s += nf - f[i] - q[p].s;
      q[p].go(dif[i], ndf);
      s += q[p].s;
    }
    f[i] = nf;
    dif[i] = ndf;
    print(min(s, s + dif[cl[N + M - 1]]));
  }
}

int main() { Yorisou(); }