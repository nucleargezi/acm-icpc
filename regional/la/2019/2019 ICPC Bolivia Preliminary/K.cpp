// https://qoj.ac/contest/4848/problem/27834
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/max_flow.hpp"

void Yorisou() {
  INT(N, M);
  VEC(PII, p, N);
  ll l = p[0].fi, r = p[N - 1].fi, h = 0;
  for (var [x, y] : p) chmax(h, y);

  max_flow<ll> g(N, 0, N - 1);
  VEC(T3<int>, es, M);
  for (var [a, b, c] : es) g.add(a, b, c, c);
  
  ll mf = g.flow(), d = bina([&](int d){
    max_flow<ll> g(N, 0, N - 1);
    for (var [a, b, c] : es) {
      if (max(p[a].se, p[b].se) <= d) g.add(a, b, c, c);
    }
    return g.flow() == mf;
  }, h, -1);
  print(mf, (r - l) * (h - d));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}