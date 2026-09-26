#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

struct MX {
  struct X {
    array<int, 5> f{}, g{};
    X() { FOR(i, 5) f[i] = i; }
    X(int x) {
      if (x == -1) {
        f = {1, 1, 0, 1, 0}, g = {0, 0, 1, 0, 1};
      } else if (x == 0) {
        f = {0, 3, 4, 0, 0};
      } else {
        f = {2, 0, 2, 0, 2}, g = {0, 1, 0, 1, 0};
      }
    }

    operator int() const { return g[0]; } 
  };
  
  X unit() { return {}; }

  X op(const X &a, const X &b) {
    X c;
    FOR(i, 5) c.f[i] = b.f[a.f[i]], c.g[i] = a.g[i] + b.g[a.f[i]];
    return c;
  }
  
  static constexpr bool commute = 0;
};

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);

  vc<int> rs(2'000'01, -1);
  FOR(i, N - 2) {
    int l = a[i], m = a[i + 1], r = a[i + 2];
    if (l > m) swap(l, m);
    if (m > r) swap(m, r);
    if (l > m) swap(l, m);
    rs[m] = 0;
  }

  seg_t<MX> seg(N, [&](int i) { return 1; });
  Z I = argsort(a);
  for (int l = 0, r; l < N; l = r) {
    int x = a[I[l]];
    r = l;
    while (r < N and x == a[I[r]]) ++r;
    if (rs[x] != -1) {
      FOR(i, l, r) seg.set(I[i], 0);
      rs[x] = N - (r - l) - seg.prod();
    }
    FOR(i, l, r) seg.set(I[i], -1);
  }

  FOR(Q) {
    INT(x);
    print(rs[x]);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}