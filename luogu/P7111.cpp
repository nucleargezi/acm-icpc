#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/f/prod_of_f_xn_pow.hpp"

using T = M99;

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  T al = 1;
  vc<ll> c(1'000'02);
  c[1] = -N - 1;
  for (int &x : a) ++x, al *= x, ++c[x];
  fps f = prod_of_f_xn_pow(fps{1, -1}, move(c), 1'000'00);

  constexpr int B = 300;
  fps rs(Q);
  vc<vc<T3<int>>> qs(B);
  FOR(i, Q) {
    INT(p, x, y);
    --p, ++x, --y;
    int pr = a[p];
    if (pr < B) qs[pr].ep(i, x, y);
    else {
      T s = 0;
      FOR_R(i, 0, y + 1, pr) s += f[i];
      FOR_R(i, 0, y - x + 1, pr) s -= f[i];
      rs[i] = 1 - s / (al / pr * x);
    }
  }

  fps g(si(f)), ps(B);
  FOR(pr, 1, B) {
    fill(all(g), 0);
    ps.assign(pr, 0);
    FOR(i, si(f)) g[i] = (ps[i % pr] += f[i]);
    for (var [i, x, y] : qs[pr]) {
      T s = 0;
      if (y >= 0) s += g[y];
      if (y >= x) s -= g[y - x];
      rs[i] = 1 - s / (al / pr * x);
    }
  }

  for (T x : rs) print(x);
}

int main() { Yorisou(); }