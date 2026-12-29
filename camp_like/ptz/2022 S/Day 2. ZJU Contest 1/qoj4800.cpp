#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> c(N);
  for (int &x : a) ++c[--x];
  max_heap<PII> q;
  FOR(i, N) if (c[i]) q.eb(c[i], i);
  vc<vc<int>> v(N);
  set<int> se;
  FOR(i, N) se.eb(i);
  while (si(q)) {
    Z [c, x] = pop(q);
    Z it = bg(se);
    if (it == ed(se)) return NO();
    if (*it == x) ++it;
    if (it == ed(se)) return NO();
    v[x].ep(*it);
    se.extract(it);
    if (--c > 0) q.eb(c, x);
  }
  YES();
  vc<int> s;
  for (int x : a) s.ep(pop(v[x]) + 1);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}