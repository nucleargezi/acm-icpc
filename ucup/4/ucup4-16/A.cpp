#include "YRS/aa/fast.hpp"
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using P = PII;
using cp = const P &;
#define x fi
#define y se

P operator-(cp a, cp b) { return {a.x - b.x, a.y - b.y}; }

ll det(cp a, cp b) { return (ll)a.x * b.y - (ll)a.y * b.x; }

int ccw(cp a, cp b, cp c) {
  ll x = det(b - a, c - a);
  return x > 0 ? 1 : x < 0 ? -1 : 0;
}

bool ck(const vc<P> &p) {
  static vc<int> I, s;
  s.clear();
  int N = si(p);
  I.resize(N);
  iota(all(I), 0);
  sort(I, [&](int i, int k) { return p[i] < p[k]; });
  if (N <= 3) return 1;
  Z f = [&](bool r) {
    int m = si(s), k;
    FOR(i, N) {
      for (k = I[r ? N - i - 1 : i]; si(s) > m + 1; pop(s)) {
        int a = ed(s)[-2], b = s.back();
        if (ccw(p[a], p[b], p[k]) == 1) break;
      }
      s.ep(k);
    }
  };
  f(0), f(1);
  return si(s) == N + 2;
}

#ifdef VIEW
constexpr int S = 2;
#else
constexpr int S = 40;
#endif
ll ms[S][S][S][S];
array<ll, 3> g[S][S][S];
vc<int> v[S][S];
void Yorisou() {
  INT(N);
  VEC(P, a, N);

  FOR(i, N) FOR(k, N) if (i != k) FOR(j, i, N) FOR(l, N) if (j != l) {
    static vc<P> bf;
    bf.clear();
    ll msk = 0;
    FOR(t, N) {
      if ((ccw(a[i], a[t], a[k]) == 1 or t == k) and (ccw(a[j], a[t], a[l]) == 1 or t == l)) {
        bf.ep(a[t]);
        msk |= 1ll << t;
      }
    }
    if (msk and ck(bf)) ms[i][k][j][l] = ms[j][l][i][k] = msk;
  }

  FOR(i, N) FOR(k, N) if (i != k) {
    Z &s = v[i][k];
    FOR(o, N) FOR(p, N) if (o != p) {
      if (i != o or k != p) s.ep((pc(ms[i][k][o][p]) << 12) | (o << 6) | p);
    }
    sort(s);
  }

  int tot = 0;
  FOR(i, N) FOR(k, N) if (i != k) FOR(j, N) FOR(l, N) if (j != k and ms[i][k][j][l]) {
    ll a = ms[i][k][j][l];
    int pa = pc(a);
    Z &go = v[k][i];
    int sz = si(go);
    FOR(_, lb(go, pa << 12), sz) {
      int dat = go[_];
      int pb = dat >> 12, o = (dat >> 6) & 63, p = dat & 63;
      ll b = ms[k][i][o][p], c = ms[l][j][p][o];
      int pc = ::pc(c);
      if (pc < pb) continue;
      if (pa + pb + pc != N or (a & b) or (a & c) or (b & c)) continue;
      Z &s = g[pa][pb][pc];
      if (s[0] or s[1] or s[2]) continue;
      ++tot;
      s = {a, b, c};
    }
  }

  print(tot);
  vc<int> out(N);
  FOR(i, N) FOR(k, N) FOR(j, N) {
    var s = g[i][k][j];
    if (s[0] or s[1] or s[2]) {
      Z [a, b, c] = s;
      out.clear();
      FOR(i, N) if (a >> i & 1) out.ep(i + 1);
      FOR(i, N) if (b >> i & 1) out.ep(i + 1);
      FOR(i, N) if (c >> i & 1) out.ep(i + 1);
      print(pc(a), pc(b), pc(c), out);
    }
  }
}

int main() { Yorisou(); }