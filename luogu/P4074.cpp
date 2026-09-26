#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/mo_tree_upd.hpp"

void Yorisou() {
  INT(N, M, Q);
  VEC(int, a, M);
  VEC(int, b, N);
  b.insert(bg(b), 0);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  VEC(int, cl, N);
  for (int &x : cl) --x;
  hld v(g);
  mo_tree_upd mo(v, 0);

  vc<PII> ch;
  FOR(Q) {
    INT(op, x, y);
    --x, --y;
    if (op == 0) mo.upd(x), ch.ep(x, y);
    else mo.add(x, y);
  }

  ll s = 0;
  vc<int> c(M);
  Z ad = [&](int i) {
    int x = cl[i];
    s += 1ll * a[x] * b[++c[x]];
  };
  Z sb = [&](int i) {
    int x = cl[i];
    s -= 1ll * a[x] * b[c[x]--];
  };
  Z upd = [&](int t) {
    Z &[i, x] = ch[t];
    swap(cl[i], x);
  };
  vc<ll> rs(si(mo.q));
  mo.f(ad, sb, upd, [&](int i) { rs[i] = s; });
  for (ll x : rs) print(x);
}

int main() { Yorisou(); }