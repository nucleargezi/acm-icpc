#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

struct Max {
  using X = int;
  X op(X a, X b) { return max(a, b); }
  X unit() { return 0; }
};

TE struct Seg : T {
  using X = T::X;
  using T::unit, T::op;
  int N, n, sz;
  vc<X> a;
  vc<pair<int, X>> his;

  Seg(int N) : N(N), n{} {
    while (1 << n < N) ++n;
    sz = 1 << n;
    a.assign(sz << 1, unit());
  }

  void set(int i, X x) {
    i += sz;
    his.ep(i, a[i]);
    a[i] = x;
    while (i >>= 1) a[i] = op(a[i << 1], a[i << 1 | 1]);
  }

  void add(int i, X x) {
    i += sz;
    if (a[i] >= x) return;
    his.ep(i, a[i]);
    a[i] = x;
    while (i >>= 1) a[i] = op(a[i << 1], a[i << 1 | 1]);
  }
  
  X operator[](int i) { return a[i += sz]; }

  X prod(int l, int r) {
    X s = unit();
    for (l += sz, r += sz; l < r; l >>= 1, r >>= 1) {
      if (l & 1) s = op(s, a[l++]);
      if (r & 1) s = op(s, a[--r]);
    }
    return s;
  }

  ll time() { return si(his); }

  void rb(ll t) {
    while (si(his) > t) {
      Z [i, x] = pop(his);
      for (a[i] = x; i >>= 1;) a[i] = op(a[i << 1], a[i << 1 | 1]);
    }
  }

  void reset() { his.clear(), a.assign(sz << 1, unit()); }
};

void Yorisou() {
  int N, Q;
  cin >> N >> Q; 
  vc<int> a(N);
  for (int &x : a) cin >> x, x -= 1;
  Z cp(a);
  vc<PII> q(Q);
  FOR(i, Q) {
    char op;
    int x;
    cin >> op;
    if (op == '<') q[i] = {0, 0};
    else if (op == '>') q[i] = {1, 0};
    else cin >> x, q[i] = {2, x - 1};
  }

  constexpr int lm = 1'000'010;
  Seg<Max> L(lm);
  int p = 0;
  vc<int> st{0}, dp(N);
  L.set(a[p], 1);
  dp[0] = 1;
  st.ep(L.time());
  vc<tuple<int, int, int, int>> dl, dr;
  vc<int> ti(N);
  FOR(i, Q) {
    var [op, x] = q[i];
    if (op == 0) {
      int w = a[p];
      dl.ep(w, dp[p], ti[p], i + 1);
      pop(st);
      L.rb(st.back());
      dp[p] = 0;
      --p;
    } else if (op == 1) {
      ++p;
      int w = a[p];
      L.add(w, dp[p] = L.prod(0, w) + 1);
      ti[p] = i + 1;
      st.ep(L.time());
    } else {
      int w = a[p];
      dl.ep(w, dp[p], ti[p], i + 1);
      pop(st);
      L.rb(st.back());
      a[p] = x;
      ti[p] = i + 1;
      L.add(x, dp[p] = L.prod(0, x) + 1);
      st.ep(L.time());
    }
  }
  FOR(i, p + 1) {
    int w = a[i];
    dl.ep(w, dp[i], ti[i], Q + 1);
  }

  dp.assign(N, 0);
  ti.assign(N, 0);
  st.clear();
  Seg<Max> R(lm);
  a = cp;
  p = 1;
  st.ep(0);
  for (int i = N - 1; i >= 1; i--) {
    int x = a[i];
    R.add(x, dp[i] = R.prod(x + 1, lm) + 1);
    st.ep(R.time());
  }
  vc<char> vis(Q + 1);
  FOR(i, Q) {
    var [op, x] = q[i];
    if (op == 0) {
      --p;
      R.add(a[p], dp[p] = R.prod(a[p] + 1, lm) + 1);
      ti[p] = i + 1;
      st.ep(R.time());
    } else if (op == 1) {
      int w = a[p];
      dr.ep(w, dp[p], ti[p], i + 1);
      dp[p] = 0;
      pop(st);
      R.rb(st.back());
      ++p;
    } else {
      a[p - 1] = x;
      vis[i + 1] = 1;
    }
  }
  FOR(i, p, N) {
    int w = a[i];
    dr.ep(w, dp[i], ti[i], Q + 1);
  }

  L.reset(), R.reset();
  int n = si(dl), m = si(dr);
  vc<int> I(n + m);
  iota(all(I), 0);
  int ans = 0;
  Z f = [&](Z &f, int l, int r, const vc<int> &I) -> void {
    if (l >= r) return;
    int m = (l + r) >> 1, tl = L.time(), tr = R.time(), cp = ans;
    vc<int> ls, rs;
    for (int i : I) {
      if (i < n) {
        var [x, dp, pl, pr] = dl[i];
        if (pl <= l and pr >= r) {
          ans = max(ans, dp + R.prod(x + 1, lm));
          L.add(x, dp);
        } else {
          if (pl < m) ls.ep(i);
          if (pr > m) rs.ep(i);
        }
      } else {
        var [x, dp, pl, pr] = dr[i - n];
        if (pl <= l and pr >= r) {
          ans = max(ans, dp + L.prod(0, x));
          R.add(x, dp);
        } else {
          if (pl < m) ls.ep(i);
          if (pr > m) rs.ep(i);
        }
      }
    }
    if (l == r - 1) {
      if (vis[l]) print(ans);
    } else {
      f(f, l, m, ls), f(f, m, r, rs);
    }
    L.rb(tl), R.rb(tr);
    ans = cp;
  };
  f(f, 0, Q + 1, I);
}

int main() { Yorisou(); }