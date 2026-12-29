// https://qoj.ac/contest/4851/problem/27864
#include "YRS/all.hpp"

void Yorisou() {
  for (int N, M, K; cin >> N >> M >> K;) {
    vc<vc<int>> g(N);
    vc<int> in(N);
    FOR(M) {
      INT(a, b);
      --a, --b;
      g[a].ep(b), g[b].ep(a);
      ++in[a], ++in[b];
    }
    vc<char> vis(N, 1);
    vc<int> q;
    FOR(i, N) if (in[i] < K) vis[i] = 0, q.ep(i);
    FOR(i, si(q)) {
      int n = q[i];
      for (int x : g[n]) if (vis[x] and --in[x] < K) vis[x] = 0, q.ep(x);
    }
    q.clear();
    FOR(i, N) if (vis[i]) q.ep(i + 1);
    if (q.empty()) q.ep(0);
    print(q);
  }
}

int main() { Yorisou(); }