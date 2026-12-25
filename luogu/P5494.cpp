#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/al/m/add.hpp"
#include "YRS/ds/wblt/wblt_meld.hpp"

using MX = Add<ll>;
using DS = wblt_meld<MX>;
using np = DS::np;

void Yorisou() {
  INT(N, Q);
  vc<pair<int, ll>> a(N);
  FOR(i, N) {
    INT(x);
    a[i] = {i, x};
  }
  DS ds;
  vc<np> t(Q + 1);
  t[0] = ds.newnode(a);
  int c = 1;
  FOR(Q) {
    INT(op);
    if (op == 0) {
      INT(p, l, r);
      --p, --l;
      Z [ls, m, rs] = ds.splk(t[p], l, r);
      t[p] = ds.me(ls, rs);
      t[c++] = m;
    } else if (op == 1) {
      INT(to, f);
      --to, --f;
      t[to] = ds.meld(t[to], t[f]);
    } else if (op == 2) {
      INT(p, c, x);
      --p, --x;
      t[p] = ds.ins(t[p], x, c);
    } else if (op == 3) {
      INT(p, l, r);
      --p, --l;
      print(ds.prod(t[p], l, r));
    } else {
      LL(p, k);
      --p, --k;
      if (ds.prod(t[p]) <= k) print(-1);
      else print(ds.kth(t[p], k, [&](ll x) { return x; }) + 1);
    }
  }
}

int main() { Yorisou(); }