// https://qoj.ac/contest/4846/problem/27803
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<PII>> g(N);
  constexpr ll in = inf<ll> / 4;
  retsu<ll> d(N, N, in);
  FOR(i, N) d[i][i] = 0;
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    chmin(d[a][b], c);
    chmin(d[b][a], c);
  }

  INT(Q);
  vc<char> vis(N, 1);
  vc<vc<int>> ban(Q), pa(Q);
  FOR(i, Q) {
    Z &r = ban[i];
    INT(n);
    FOR(n) {
      INT(x);
      --x;
      if (vis[x]) vis[x] = 0, r.ep(x);
    }
  }
  FOR(i, Q) {
    string s;
    getline(s);
    stringstream cin(s);
    for (int x; cin >> x;) pa[i].ep(--x);
  }
  INT(G);
  --G;
  for (Z &v : pa) v.insert(bg(v), G), v.ep(G);
  
  FOR(n, N) if (vis[n]) FOR(i, N) FOR(k, N) chmin(d[i][k], d[i][n] + d[n][k]);

  vc<ll> rs(Q);
  FOR_R(i, Q) {
    var p = pa[i];
    ll &s = rs[i];
    FOR(i, 1, si(p)) if (s != -1) {
      if (ll c = d[p[i - 1]][p[i]]; c == in) s = -1;
      else s += c;
    }
    for (int n : ban[i]) {
      vis[n] = 1;
      FOR(i, N) FOR(k, N) chmin(d[i][k], d[i][n] + d[n][k]);
    }
  }
  for (ll x : rs) {
    if (x == -1) print("Assign a better schedule");
    else print(x);
  }
}

int main() { Yorisou(); }