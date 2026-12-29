// https://qoj.ac/contest/4847/problem/27822
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N);
  RET(int, a, N, N);
  vc<vc<int>> g(N);
  vc<int> in(N);
  FOR(i, N) FOR(k, N) if (a[i][k]) g[k].ep(i), ++in[i];

  max_heap<int> q;
  FOR(i, N) if (not in[i]) q.eb(i);
  vc<int> V;
  while (si(q)) {
    int n = pop(q);
    V.ep(n);
    for (int x : g[n]) if (not --in[x]) q.eb(x);
  }
  
  if (si(V) != N) return print(-1);
  reverse(V);
  V = inverse(V);
  for (int &x : V) ++x;
  print(V);
}

int main() { Yorisou(); }