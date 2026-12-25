#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/bcc_e.hpp"

void Yorisou() {
  INT(N, M);
  STR(s, t);
  for (char &c : s) c -= '0';
  for (char &c : t) c -= '0';
  FOR(i, N) s[i] ^= t[i];
  vc<vc<edge_id>> g(N + 1);
  FOR(i, M) {
    INT(l, r);
    --l;
    g[l].ep(r, i);
    g[r].ep(l, i);
  }

  Z [T, id] = bcc_e(g);
  vc<int> c(T), fa(T, -1), ei(T);
  FOR(i, N) if (s[i]) c[id[i]] ^= 1, c[id[i + 1]] ^= 1;
  FOR(i, N + 1) for (var e : g[i]) if (id[i] < id[e]) {
    fa[id[e]] = id[i], ei[id[e]] = e.id;
  }
  
  string rs(M, '1');
  FOR_R(i, T) {
    if (fa[i] == -1) {
      if (c[i]) return print(string(M, '0'));
    } else {
      if (c[i]) rs[ei[i]] = '0';
      c[fa[i]] ^= c[i];
    }
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}