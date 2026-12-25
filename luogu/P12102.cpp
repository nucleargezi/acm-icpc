#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/max_flow_dag_v.hpp"

#define fl() return print("Inconsistent");

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N);
  for (int &x : a) --x;
  for (int &x : b) --x;
  INT(M);
  VEC(int, c, M);
  VEC(int, d, M);
  vc<char> vis(N);
  for (int &x : c) if (x != -1) {
    --x;
    vis[x] = 1;
  }
  for (int &x : d) if (x != -1) {
    --x;
    vis[x] = 1;
  }
  if (SUM<int>(vis) > M) fl();

  int s = N, t = N + 1, tt = t + 1;
  max_flow_dag_v<int> g(N, 4 * N + 4, s, t);
  vi pos(N);
  FOR(i, N) pos[a[i]] = i;
  int pr = -1, cc = 0;
  for (int x : c) {
    if (x == -1) ++cc;
    else {
      int r = pos[x];
      if (r < pr) fl();
      FOR(i, pr + 1, r) if (vis[a[i]]) {
        if (--cc < 0) fl();
      }
      g.add(s, tt, cc);
      FOR(i, pr + 1, r) if (not vis[a[i]]) {
        g.add(tt, a[i], 1);
      }
      cc = 0;
      ++tt;
      pr = r;
    }
  }
  int r = N;
  FOR(i, pr + 1, r) if (vis[a[i]]) {
    if (--cc < 0) fl();
  }
  g.add(s, tt, cc);
  FOR(i, pr + 1, r) if (not vis[a[i]]) {
    g.add(tt, a[i], 1);
  }
  cc = 0;
  ++tt;

  FOR(i, N) pos[b[i]] = i;
  pr = -1, cc = 0;
  for (int x : d) {
    if (x == -1) ++cc;
    else {
      int r = pos[x];
      if (r < pr) fl();
      FOR(i, pr + 1, r) if (vis[b[i]]) {
        if (--cc < 0) fl();
      }
      g.add(tt, t, cc);
      FOR(i, pr + 1, r) if (not vis[b[i]]) {
        g.add(b[i], tt, 1);
      }
      cc = 0;
      ++tt;
      pr = r;
    }
  }
  r = N;
  FOR(i, pr + 1, r) if (vis[b[i]]) {
    if (--cc < 0) fl();
  }
  g.add(tt, t, cc);
  FOR(i, pr + 1, r) if (not vis[b[i]]) {
    g.add(b[i], tt, 1);
  }
  cc = 0;
  ++tt;

  FOR(i, N) if (vis[i]) g.add(s, i, 1), g.add(i, t, 1);

  Z [flow, tp] = g.slv();
  if (flow != M) fl();
  string rs;
  for (int x : tp) {
    if (x == 0) rs += 'N';
    else if (x == 1) rs += '?';
    else rs += 'Y';
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}