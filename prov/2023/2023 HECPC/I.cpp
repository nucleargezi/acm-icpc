#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M, H, C);
  VEC(int, t, N + 1);
  VEC(int, e, N);
  VEC(int, l, N);
  VEC(PII, es, M);
  for (Z &[a, b] : es) --a, --b;

  int s = 0;
  dsu g(N);
  vc<int> a(N);
  for (;;) {
    if (s >= t[N] and QMAX(e) <= 0) return print(s);
    g.reset();
    for (var [a, b] : es) if (e[a] > 0 and e[b] > 0) g.merge(a, b);
    FOR(i, N) {
      if (e[i] > 0) {
        int sz = g.size(i);
        if (sz == 1) --e[i];
        else if (sz <= 4) e[i] -= 3;
        else if (sz <= 8) e[i] -= 2;
        else e[i] -= 5;
      } else if (s < t[N] and s < t[i] and ((a[i] += H) > l[i])) a[i] = 0, e[i] = C;
    }
    ++s;
  }
}

int main() { Yorisou(); }