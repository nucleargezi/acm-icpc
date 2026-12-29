#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

ll dist(const PLL &a, const PLL &b) {
  return abs(a.fi - b.fi) + abs(a.se - b.se);
}

void Yorisou() {
  INT(N, Q);
  vc<PLL> p(N), q(Q);
  int lx = inf<int>, ly = inf<int>;
  for (Z &[x, y] : p) IN(x, y), chmin(lx, x), chmin(ly, y);
  for (Z &[x, y] : q) IN(x, y), chmin(lx, x), chmin(ly, y);
  for (Z &[x, y] : p) x -= lx, y -= ly;
  for (Z &[x, y] : q) x -= lx, y -= ly;
  lx = 0, ly = 0;
  for (Z &[x, y] : p) chmax(lx, x + 1), chmax(ly, y + 1);
  for (Z &[x, y] : q) chmax(lx, x + 1), chmax(ly, y + 1);

  if (Q == 1) return print(0);

  vc<set<PII>> sex(lx), sey(ly);
  FOR(i, Q) {
    var [x, y] = q[i];
    sex[x].eb(y, i);
    sey[y].eb(x, i);
  }

  vc<int> st, I(Q);
  Z run = [&](bool X, int t, int l, int r, int ist) -> void {
    Z &fr = X ? sex : sey, &to = X ? sey : sex;
    Z &s = fr[t];
    if (l < r) {
      Z it = s.lower_bound({l, -1});
      while (it != ed(s) and it->fi <= r) {
        Z nx = next(it);
        Z [m, id] = *it;
        I[id] = ist;
        st.ep(id);
        to[m].erase({t, id});
        s.extract(it);
        it = nx;
      }
    } else {
      swap(l, r);
      Z it = s.lower_bound({r + 1, -1});
      if (it != bg(s)) {
        --it;
        for (;;) {
          Z [m, id] = *it;
          if (m < l) break;
          I[id] = ist;
          st.ep(id);
          to[m].erase({t, id});
          if (it == bg(s)) {
            s.erase(it);
            break;
          }
          Z nx = prev(it);
          s.extract(it);
          it = nx;
        }
      }
    }
  };

  vc<vc<int>> v(N);
  ll al = 0, mx = 0;
  vc<ll> dd(N + N);
  
  FOR(i, N) {
    var [x, y] = p[i];
    var [xx, yy] = p[(i + 1) % N];
    ll d = abs(x - xx) + abs(y - yy);
    dd[i] = dd[i + N] = d;
    al += abs(x - xx) + abs(y - yy);
    if (x == xx) run(1, x, y, yy, i);
    else run(0, y, x, xx, i);
  }
  dd = pre_sum(dd);
  Z ke = [&](int l, int r) {
    if (l < r) return dd[r] - dd[l];
    r += N;
    return dd[r] - dd[l];
  };
  FOR(i, Q) {
    int a = st[i], b = st[(i + 1) % Q];
    if (I[a] == I[b]) {
      chmax(mx, dist(q[a], q[b]));
      if (Q == 2) chmax(mx, al - dist(q[a], q[b]));
    } else {
      ll es = dist(q[a], p[(I[a] + 1) % N]) + dist(q[b], p[I[b]]);
      if ((I[a] + 1) % N == I[b]) chmax(mx, es);
      else chmax(mx, es + ke((I[a] + 1) % N, I[b]));
    }
  }
  print(al - mx);
}

int main() { Yorisou(); }