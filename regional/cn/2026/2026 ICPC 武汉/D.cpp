#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  vc<vc<PII>> g(N);
  vc<vc<int>> v(N);
  int t = 0;
  map<PII, vc<int>> mp;
  FOR(i, N) {
    INT(n);
    g[i].resize(n);
    for (Z &[x, ei] : g[i]) IN(x), --x, mp[{i, x}].ep(t), ei = t++;
  }
  vc<char> vis(N), ve(M + M);
  vc<int> I(N);
  FOR(i, N) I[i] = i;
  stable_sort(all(I), [&](int i, int k) { return a[i] > a[k]; });
  for (int n : I) if (not vis[n]) {
    for (;;) {
      vis[n] = 1;
      int to = -1;
      for (Z [x, ei] : g[n]) if (a[x] == a[n] - 1) {
        to = x;
        Z &es = mp[{x, n}];
        int ii = es.back();
        es.pop_back();
        ve[ii] = 1;
        v[x].ep(n);
        break;
      }
      if (to == -1 or vis[to]) break;
      n = to;
    }
  }
  FOR(n, N) for (var [x, id] : g[n]) if (not ve[id]) v[n].ep(x);

  fill(all(vis), 0);
  vc<int> d(N);
  Z f = [&](Z &f, int n) -> void {
    vis[n] = 1;
    for (int x : v[n]) if (not vis[x]) {
      d[x] = d[n] + 1;
      f(f, x);
    }
  };
  int i = min_element(all(a)) - bg(a);
  f(f, i);
  if (d == a) {
    print(i + 1);
    FOR(i, N) {
      for (int &x : v[i]) ++x;
      print(v[i]);
    }
  } else print(-1);
}

int main() { Yorisou(); }