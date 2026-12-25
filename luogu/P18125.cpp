#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<PII> a(N);
  FOR(i, N) IN(a[i].fi);
  FOR(i, N) IN(a[i].se);
  sort(a);
  ll s = 0;
  min_heap<int> q;
  for (int i = N - 1, p = i; i > 0; --i) {
    while (p >= 0 and a[p].fi == i) q.eb(a[p--].se);
    while (si(q) > N - i) s += pop(q);
  }
  print(s);
}

int main() { Yorisou(); }