#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/random/rng.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> g(N);
  vc<int> in(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
    ++in[b];
  }
  vc<int> q;
  FOR(i, N) if (not in[i]) q.ep(i);
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : g[n]) if (not --in[x]) q.ep(x);
  }
  Z cp(in);
  int sz = si(q), s = si(q);
  vc<int> I(N);
  iota(all(I), 0);
  shuffle(I);
  vc<char> vis(N), inq(N);
  for (int x : q) vis[x] = 1, inq[x] = 1;
  for (int n : I) if (not vis[n]) {
    q.resize(sz);
    q.ep(n);
    inq[n] = 1;
    FOR(i, sz, si(q)) {
      int n = q[i];
      vis[n] = 1;
      for (int x : g[n]) if (not inq[x] and not --in[x]) q.ep(x), inq[x] = 1;
    }
    chmax(s, si(q));
    FOR(i, sz, si(q)) {
      int x = q[i];
      inq[x] = 0, in[x] = cp[x];
      for (int to : g[x]) in[to] = cp[to];
    }
  }
  print(s);
}

int main() { Yorisou(); }