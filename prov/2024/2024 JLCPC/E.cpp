#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, v, N);
  FOR(i, N) v[i].fi -= i, v[i].se -= i;
  
  dsu g(N);
  int s = 0;
  Z f = [&]() {
    sort(v);
    vc<PII> st;
    FOR(i, N) {
      var [a, b] = v[i];
      int mx = b;
      while (si(st) and st.back().fi >= b) {
        Z [x, k] = pop(st);
        chmax(mx, x);
        s -= g.merge(i, k);
      }
      st.ep(mx, i);
    }
    for (Z &[a, b] : v) swap(a, b);
  };

  f(), f();
  print(g.c);
}

int main() { Yorisou(); }