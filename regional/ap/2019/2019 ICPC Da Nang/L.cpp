#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/flow/max_flow.hpp"

void Yorisou() {
  INT(N, K);
  RET(int, a, N, N);
  for (int &x : a.a) --x;
  vc<char> vis(N);
  FOR(i, N) FOR(k, N) if (a[i][k] != -1) vis[a[i][k]] = 1;

  int s = 2 * N, t = s + 1;
  FOR(x, N) if (not vis[x]) {
    max_flow<int> g(t + 1, s, t);
    FOR(i, N) g.add(s, i, 1), g.add(i + N, t, 1);
    FOR(i, N) FOR(k, N) if (a[i][k] == -1) g.add(i, k + N, 1);
    if (g.flow() != N) return NO();
    for (var [f, t, w] : g.get_flow_es()) if (f < N and t < N + N) a[f][t - N] = x;
  }
  for (int &x : a.a) ++x;
  YES();
  print(a);
}

int main() { Yorisou(); }