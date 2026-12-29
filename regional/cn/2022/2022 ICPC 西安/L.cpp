#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<vc<int>> g(N), v(N);
  vc<int> fa(N, -1), in(N);
  FOR(i, 1, N) {
    INT(f);
    --f;
    g[f].ep(i);
    fa[i] = f;
    ++in[f];
  }
  vc<int> c, st, nx;
  FOR(n, N) if (not in[n]) st.ep(n);
  for (;si(st);) {
    c.ep(si(st));
    nx.clear();
    for (int n : st) if (fa[n] != -1 and not --in[fa[n]]) nx.ep(fa[n]);
    st.swap(nx);
  }
  int s = N;
  FOR(i, si(c)) chmin(s, c[i] + i);
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}