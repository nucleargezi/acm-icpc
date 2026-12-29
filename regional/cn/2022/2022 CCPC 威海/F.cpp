#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"
#include "YRS/ds/un/dsu.hpp"

constexpr ll in = inf<ll> / 4;

void Yorisou() {
  INT(N, M);
  VEC(int, c, N);
  VEC(int, w, N);
  dsu g(N);
  vc<vc<int>> ng(N);
  retsu<ll> d(N, N, in);
  FOR(i, N) d[i][i] = 0;
  vc<PII> es(M);
  FOR(i, M) {
    INT(a, b);
    --a, --b;
    es[i] = {a, b};
    if (c[a] == c[b]) {
      g.merge(a, b);
      d[a][b] = w[b];
      d[b][a] = w[a];
    }
    ng[a].ep(b);
    ng[b].ep(a);
  }
  vc<vc<int>> se(N);
  FOR(i, N) se[g[i]].ep(i);
  FOR(x, N) FOR(i, N) FOR(k, N) chmin(d[i][k], d[i][x] + d[x][k]);

  retsu<ll> dis(N, N, in);
  FOR(i, N) dis[i][i] = 0;
  for (var [a, b] : es) if (g[a] != g[b]) {
    for (int x : se[g[a]]) {
      chmin(dis[x][b], w[x] + d[x][a] + w[b]);
    }
    for (int x : se[g[b]]) {
      chmin(dis[x][a], w[x] + d[x][b] + w[a]);
    }
  }
  FOR(x, N) FOR(i, N) FOR(k, N) chmin(dis[i][k], max(dis[i][x], dis[x][k]));
  
  vc<ll> rs(N);
  FOR(i, N) {
    FOR(k, N) {
      if (i == k) rs[k] = 0;
      else {
        rs[k] = in;
        for (int x : se[g[k]]) chmin(rs[k], max(dis[i][x], d[k][x] + w[k]));
      }
    }
    print(rs);
  }
}
int main() {
  INT(T);
  FOR(T) Yorisou();
}