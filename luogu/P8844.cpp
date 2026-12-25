#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"
#include "YRS/ttr/dsu_on_tree.hpp"
#include "YRS/ttr/tr.hpp"

void Yorisou() {
  INT(N, Q);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  tr v(g);

  vc<vc<PII>> q(N);
  int pr = N, t = 0;
  FOR(Q) {
    INT(op, x);
    --x;
    if (op == 1) pr = x;
    else q[x].ep(pr, t++);
  }

  vc<int> rs(t);
  sbit<int> bit(N);
  Z ad = [&](int i) {
    bit.add(v.d[i], 1);
  };
  Z cl = [&](var vs) {
    for (int i : vs) bit.add(v.d[i], -1);
  };
  dsu_on_tree(g, ad, cl, [&](int i) {
    for (var [d, id] : q[i]) rs[id] = bit.prod(d, N);
  });
  for (int x : rs) print(x);
}

int main() { Yorisou(); }