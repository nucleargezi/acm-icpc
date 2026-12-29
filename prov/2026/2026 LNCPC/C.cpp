#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

int N, M;

int id(int a, int b) { return a * M + b; }

int sht(var g, int s, int t) {
  vc<int> q{s}, d(N * M, -1);
  d[s] = 0;
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : g[n]) if (d[x] == -1) d[x] = d[n] + 1, q.ep(x);
  }
  return d[t] == -1 ? inf<int> / 4 : d[t];
} 

int fi(const vc<string> &a) {
  int s, t, ss, tt;
  vc<vc<int>> g(N * M);
  Z ae = [&](int a, int b) { g[a].ep(b), g[b].ep(a); };
  FOR(i, N) FOR(k, M) if (a[i][k] != '#') {
    if (a[i][k] == 'S') s = id(i, k);
    if (a[i][k] == 'E') t = id(i, k);
    if (a[i][k] == 'o') ss = id(i, k);
    if (a[i][k] == '_') tt = id(i, k);
    if (i and a[i - 1][k] != '#') ae(id(i, k), id(i - 1, k));
    if (k and a[i][k - 1] != '#') ae(id(i, k), id(i, k - 1));
  }
  g[ss].ep(tt);
  return sht(g, s, t);
}

int se(const vc<string> &a) {
  int s, t, ss, tt;
  vc<vc<int>> g(N * M);
  Z ae = [&](int a, int b) { g[a].ep(b), g[b].ep(a); };
  FOR(i, N) FOR(k, M) if (a[i][k] != '#') {
    if (a[i][k] == 'S') s = id(i, k);
    if (a[i][k] == 'E') t = id(i, k);
    if (a[i][k] == 'o') ss = id(i, k);
    if (a[i][k] == '_') tt = id(i, k);
    if (i and a[i - 1][k] != '#') ae(id(i, k), id(i - 1, k));
    if (k and a[i][k - 1] != '#') ae(id(i, k), id(i, k - 1));
  }
  return sht(g, ss, tt) + min(sht(g, s, ss) + 2, sht(g, tt, t) + 1);
}

void Yorisou() {
  IN(N, M);
  VEC(string, a, N);
  int s = min(fi(a), se(a));
  print(s >= inf<int> / 4 ? -1 : s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}