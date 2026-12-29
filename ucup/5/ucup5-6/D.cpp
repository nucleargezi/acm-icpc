#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  LL(K);
  vc<vc<int>> g(N);
  vc<int> in(N);
  FOR(i, N - 1) {
    INT(a, b);
    --a, --b;
    ++in[a], ++in[b];
    g[i].ep(b), g[i].ep(a);
  }

  vc<int> q;
  FOR(i, N) if (not in[i]) q.ep(i);
  FOR(i, si(q)) {
    int n = q[i];
    for (int x : g[n]) if (not --in[x]) q.ep(x);
  }
  q.pop_back();

  vc<ll> c(N);
  c[0] = K;
  ll rs = 0;
  for (int n : q) {
    rs += c[n];
    c[g[n][0]] += (c[n] + 1) >> 1;
    c[g[n][1]] += c[n] >> 1;
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}