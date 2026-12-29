#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/scc.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> a(N, vc<int>(N)), g(N - 1), rs(3);
  FOR(i, N) FOR(k, i + 1, N) {
    IN(a[i][k]);
    a[k][i] = a[i][k] ^ 1;
  }
  FOR(i, 1, N) FOR(k, 1, N)
    if (i != k and a[i][k] == a[0][i]) g[i - 1].ep(k - 1);
  Z [T, id] = scc(g);
  vc<int> c(N);
  FOR(i, 1, N) if (id[i - 1] == T - 1) c[i] = a[0][i] ? 1 : 2;
  FOR(i, N) rs[c[i]].ep(i + 1);
  FOR(i, 3) if (rs[i].empty()) return print(0, 0, 0);
  FOR(i, N) FOR(k, N)
    if ((c[i] + 1) % 3 == c[k] and not a[i][k]) return print(0, 0, 0);
  print(si(rs[0]), si(rs[1]), si(rs[2]));
  for (var s : rs) print(s);
}

int main() { Yorisou(); }