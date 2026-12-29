#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/hull.hpp"
#include "YRS/ge/ds/convex_layer.hpp"

using P = point<ll>;

void Yorisou() {
  INT(N);
  VEC(P, a, N);
  Z id = convex_layers(a);
  int n = QMAX(id) + 1;
  vc<vc<int>> v(n);
  FOR(i, N) v[id[i]].ep(i);
  vc<int> s;
  vc<P> f;
  FOR(i, n) {
    var I = v[i];
    f.clear();
    for (int i : I) f.ep(a[i]);
    Z h = hull<ll, 1>(f);
    int m = si(h), p = 0;
    if (not s.empty()) FOR(k, 1, m) {
      P x = f[h[p]] - a[s.back() - 1], y = f[h[k]] - a[s.back() - 1];
      ll d = x.det(y);
      if (d < 0 or (d == 0 and x.sq() > y.sq())) p = k;
    }
    FOR(k, m) s.ep(I[h[(p + k) % m]] + 1);
  }
  print(s);
}

void N2() {
  INT(N);
  VEC(P, p, N);
  vc<char> vis(N);
  int ls = 0;
  FOR(i, 1, N) if (p[i] < p[ls]) ls = i;
  vis[ls] = 1;
  vc<int> st{ls};
  FOR(i, N - 1) {
    P a, b;
    if (not i) a = p[st[i]] + P{0, 1}, b = p[st[i]];
    else a = p[st[i - 1]], b = p[st[i]];
    int j = -1;
    FOR(k, N) if (not vis[k]) {
      if (ccw(a, b, p[k]) < 0) continue;
      if (j == -1 or ccw(b, p[j], p[k]) == -1) j = k;
    }
    vis[j] = 1, st.ep(j);
  }
  for (int &x : st) ++x;
  print(st);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}