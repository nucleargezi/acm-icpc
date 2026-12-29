// https://qoj.ac/contest/4851/problem/27860
#include "YRS/all.hpp"

void Yorisou() {
  setp(3);
  int N, M, K;
  double P;
  for (; cin >> N >> M >> K >> P;) {
    vc<vc<int>> g(N);
    FOR(M) {
      INT(a, b);
      --a, --b;
      g[a].ep(b), g[b].ep(a);
    }
    INT(A);
    vc<int> sp(N);
    FOR(A) {
      INT(x);
      --x;
      ++sp[x];
    }

    INT(s, t);
    --s, --t;
    min_heap<PII> q;
    vc<int> d(N, inf<int>);
    q.eb(d[s] = sp[s], s);
    while (si(q)) {
      Z [ds, n] = pop(q);
      if (ds != d[n]) continue;
      for (int x : g[n]) if (chmin(d[x], ds + sp[x])) q.eb(d[x], x);
    }

    int w = d[t];
    if (w > K) print(0.);
    else print(pow(P, w));
  }
}

int main() { Yorisou(); }