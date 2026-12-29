#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

vc<int> w = []() {
  constexpr int N = 1'000'001;
  vc<int> w(N);
  FOR(i, 2, N) if (not w[i]) FOR(k, i, N, i) ++w[k];
  return w;
} ();

void Yorisou() {
  INT(l, r);
  ++r;
  int N = r - l;
  if (N == 1) return print(0);
  dsu g(N);
  vc<int> f(N);
  FOR(e, 1, N) {
    int x = ceil(l, e) * e;
    if (x >= r) continue;
    f[e] = x;
    FOR(k, x, r, e) if (w[k] < w[f[e]]) f[e] = k;
  }
  int rs = 0;
  FOR(c, 1, 15) FOR(e, 1, N) if (f[e]) {
    int x = c + w[e] - w[f[e]];
    FOR(k, ceil(l, e) * e, r, e) {
      if (w[k] == x and g.merge(f[e] - l, k - l)) rs += c;
    }
  }
  return print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}