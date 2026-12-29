#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"
#include "YRS/mod/barrett.hpp"
#include "YRS/mod/binom.hpp"

using T = M99;
binom<T> C;

struct MX {
  struct X {
    int sz = 0;
    T f[6]{};
    int g[5]{};
  };
  int K, W;
  
  X unit() { return X{}; }
  X op(const X &a, const X &b) {
    if (not a.sz or not b.sz) return a.sz ? a : b;
    X s = a;
    s.sz += b.sz;
    T p[6];
    FOR(i, K + 1) p[i] = C(a.sz, i);
    FOR(i, K + 1) FOR(k, i + 1) s.f[i] += p[i - k] * b.f[k];
    FOR(i, W) s.g[i] += b.g[(i + a.sz) % W];
    return s;
  }
  static constexpr bool commute = 0;
};

constexpr int M = 1'000'01;
int h[5][11];

void Yorisou() {
  INT(N, K, W);
  const barrett bt(W);
  vc<T> pw(K);
  pw[0] = 1;
  FOR(i, K) FOR_R(k, 1, K + 1) pw[k] = pw[k] * (k + 1) + pw[k - 1] * k;
  FOR(i, W) FOR(k, 2 * W) {
    int x = i;
    FOR(j, K) x = bt(x, k + 1);
    h[i][k + 1] = h[i][k] + x;
  }

  vc<int> c(M);
  VEC(int, a, N);
  for (int x : a) ++c[x];
  seg_t<MX> seg;
  seg.K = K, seg.W = W;
  
  Z f = [&](int x) {
    int n = c[x];
    MX::X s{n};
    FOR(i, K + 1) s.f[i] = C(n, i + 1) * x;
    FOR(i, W) s.g[i] = n / W * h[bt(x)][W] + h[bt(x)][i + bt(n)] - h[bt(x)][i];
    return s;
  };

  seg.build(M, f);
  T in = T(W).inv();
  INT(Q);
  FOR(Q) {
    INT(i, x);
    --i;
    --c[a[i]];
    seg.set(a[i], f(a[i]));
    a[i] = x;
    ++c[a[i]];
    seg.set(x, f(x));
    Z g = seg.prod();
    T s = -T(g.g[0]);
    FOR(i, K + 1) s += pw[i] * g.f[i];
    print(s * in);
  }
}

int main() { Yorisou(); }