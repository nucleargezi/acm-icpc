// https://qoj.ac/contest/4845/problem/27793
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/ttr/hld_mono.hpp"

using T = Mint<188888881>;

struct MX {
  using X = pair<T, T>;
  X op(X a, X b) { return {a.fi * b.fi, a.se * b.fi + b.se}; }
  X unit() { return {1, 0}; }
  static constexpr bool commute = 0;
};

void Yorisou() {
  INT(N, Q);
  vc<MX::X> a(N, {1, 0});
  for (Z &[vs, x] : a) {
    INT(w);
    x.x = w;
    for (; w; vs *= 10, w /= 10);
  }
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  hld v(g);
  hld_mono<int, MX> seg(v, move(a));
  FOR(Q) {
    INT(f, t);
    --f, --t;
    print(seg.prod(f, t).se);
  }
}

int main() { Yorisou(); }