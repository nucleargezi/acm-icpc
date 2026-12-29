#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(PII, a, N);
  Z I = argsort(a);
  min_heap<PII> q;
  int k = 0, s = 0;
  vc<int> rs;
  FOR(i, N) {
    while (k < N and a[I[k]].fi <= s) q.eb(a[I[k]].se, I[k] + 1), ++k;
    while (si(q) and q.top().fi < s) pop(q);
    if (si(q) and q.top().fi >= s) ++s, rs.ep(pop(q).se);
  }
  print(si(rs));
  print(rs);
}

int main() { Yorisou(); }