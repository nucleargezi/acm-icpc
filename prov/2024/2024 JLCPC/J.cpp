#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/ddp.hpp"

using T = i128;

struct D {
  struct X {
    ll a, b;
    T c, d;
    int sz;
  };
  static X com(const X &x, const X &y) {
    return {x.a + y.a, x.b + y.b,
        x.c + y.c + T(x.sz) * y.a - T(y.sz) * x.a,
        x.d + y.d + T(x.sz) * y.b - T(y.sz) * x.b, x.sz + y.sz};
  }
  static X rak(const X& x, const X& y) {
    return {x.a + y.a, x.b + y.b, x.c - T(x.sz) * y.a,
        x.d - T(x.sz) * y.b, x.sz};
  }
};

void Yorisou() {
  INT(N, K);
  VEC(ll, a, N);
  VEC(ll, b, N);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  hld v(move(g));
  T A = 0, B = 0;
  FOR(i, N) A += T(a[i]) * v.d[i], B += T(b[i]) * v.d[i];
  Z sing = [&](int i) {
    int sz = i != 0;
    return D::X{a[i], b[i], T(a[i]) * sz, T(b[i]) * sz, sz};
  };
  ddp<int, D> dp(v, sing);

  Z prod = [&](ll x) -> pair<int, T> {
    int i = 2 * N - 2;
    ll s = 0, W = dp.dp[i].a * x + dp.dp[i].b;
    T rs = A * x + B;
    while (i >= N) {
      int l = dp.v.L[i], r = dp.v.R[i];
      var a = dp.dp[l];
      var b = dp.dp[r];
      ll c = a.a * x + a.b, d = b.a * x + b.b;
      if (dp.v.vis[i]) {
        if (2 * (s + c) >= W) i = l;
        else {
          rs += T(2 * s + c - W) * a.sz - a.c * x - a.d;
          s += c, i = r;
        }
      } else {
        if (2 * d > W) s = W - d, i = r;
        else s += d, i = l;
      }
    }
    if (2 * s > W) return {v.fa[i], rs};
    return {i, rs + T(2 * s - W) * dp.dp[i].sz};
  };

  FOR(K) {
    INT(op);
    if (op == 1) {
      INT(x, f, t);
      LL(w);
      --f, --t;
      ll d = w * (v.d[t] - v.d[f]);
      A += d, B -= T(d) * x;
      a[f] -= w, b[f] += w * x;
      a[t] += w, b[t] -= w * x;
      dp.set(f, sing(f)), dp.set(t, sing(t));
    } else {
      INT(x);
      print(prod(x).se);
    }
  }
}

int main() { Yorisou(); }