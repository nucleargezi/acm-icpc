#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vc<int> mx(N);
  vc<vc<PII>> g(N);
  multiset<int> se;
  FOR(M) {
    INT(a, b, x, y, c);
    --a, --b;
    chmax(mx[a], x + c), chmax(mx[b], y + c);
    int w = max({x, y, ceil(x + y + c, 2)});
    se.eb(w);
    g[a].ep(w, y), g[b].ep(w, x);
  }
  vc<int> rs;
  FOR(i, N) {
    for (var [a, b] : g[i]) se.extract(a), se.eb(b);
    if (mx[i] > *se.rbegin()) rs.ep(i + 1);
    for (var [a, b] : g[i]) se.extract(b), se.eb(a);
  }
  print(si(rs));
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}