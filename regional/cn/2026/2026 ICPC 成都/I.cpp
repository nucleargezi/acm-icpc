#include "YRS/all.hpp"

void A() {
  INT(N, M);
  vc<vc<int>> g(N);
  FOR(M) {
    INT(a, b);
    --a, --b;
    g[a].ep(b);
    g[b].ep(a);
  }

  int t = 0;
  vc<char> vis(N);
  vc<int> rs(N);
  Z f = [&](Z &f, int n) -> void {
    vis[n] = 1;
    ++t;
    rs[n] = t;
    for (int x : g[n]) if (not vis[x]) f(f, x);
    ++t;
  };
  FOR(i, N) if (not vis[i]) f(f, i);
  print(rs);
}

void B() {
  INT(N);
  VEC(int, a, N);
  vc<PII> es;
  vc<int> st;
  for (int pr = 0; int i : argsort(a)) {
    FOR(a[i] - pr - 1) pop(st);
    if (si(st)) es.ep(st.back(), i);
    pr = a[i];
    st.ep(i);
  }
  print(si(es));
  for (var [a, b] : es) print(a + 1, b + 1);
}

void Yorisou() {
  STR(s);
  INT(T);
  FOR(T) s == "cat" ? A() : B();
}

int main() { Yorisou(); }