#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  int c = a.back();
  ll s = 0;
  min_heap<int> q;
  vc<pair<int, ll>> es;
  for (int x : a) {
    if (x <= K) {
      q.eb(K);
      s += c - x;
    } else if (not q.empty() and q.top() < x) {
      es.ep(pop(q), x - c);
      es.ep(x, c - x);
      q.eb(x);
    }
  }
  es.ep(0, s);
  sort(es);
  FOR(i, 1, si(es)) es[i].se += es[i - 1].se;
  INT(Q);
  vc<ll> rs(Q);
  for (Z &x : rs) {
    INT(b);
    x = es[lb(es, pair{b, ine<ll>}) - 1].se;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}