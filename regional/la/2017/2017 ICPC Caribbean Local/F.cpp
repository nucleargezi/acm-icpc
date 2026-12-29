#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N);
  vi a[2], se[2];
  FOR(i, 2) a[i] = se[i] = vi(N);
  FOR(i, N) FOR(k, 2) {
    IN(a[k][i]);
    se[k][i] = a[k][i];
  }
  
  sbit<int> c[2];
  sbit<ll> s[2];
  int sz[2];
  FOR(k, 2) {
    Z &f = se[k];
    unique(f);
    int n = si(f);
    sz[k] = n;
    c[k] = n, s[k] = n;
    for (int x : a[k]) {
      int i = lb(f, x);
      c[k].add(i, 1);
      s[k].add(i, x);
    }
  }

  INT(Q);
  FOR(Q) {
    ll rs = 0;
    FOR(k, 2) {
      INT(x);
      int i = lb(se[k], x);
      rs += 1ll * c[k].prod(0, i) * x - s[k].prod(0, i);
      rs += s[k].prod(i, sz[k]) - 1ll * c[k].prod(i, sz[k]) * x;
    }
    print(rs);
  }
}

int main() { Yorisou(); }