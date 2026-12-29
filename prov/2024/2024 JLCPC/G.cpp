#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  map<int, vc<PII>> mp;
  FOR(N) {
    INT(l, r, y);
    mp[-y].ep(r, l);
  }
  INT(x, y);
  for (Z it = mp.lower_bound(-y); it != ed(mp); ++it) {
    Z v = move(it->se);
    sort(v);
    int i = lb(v, PII{x, 0});
    if (i != si(v) and v[i].se < x) x = v[i].fi;
  }
  print(x);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}