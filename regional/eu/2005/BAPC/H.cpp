#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/polygon.hpp"
#include "YRS/ds/basic/hashmap.hpp"

using P = point<int>;

void Yorisou() {
  INT(N);
  vc<P> p(N);
  for (Z &[x, y] : p) {
    INT(w);
    x = 3 * (w / 100), y = 3 * (w / 10 % 10);
  }
  polygon ps(p);
  int id[8][8][2]{}, c = 0;
  ull s = 0;
  FOR(i, 8) FOR(k, 8 - i) FOR(j, 2) if (i + k + j < 8) {
    id[i][k][j] = c;
    if (ps.side(P{3 * i + j + 1, 3 * k + j + 1}) == 2) s |= 1ull << c;
    ++c;
  } 
  if (pc(s) % 3) return print(0);
  vc<vc<int>> g(c);
  FOR(i, 7) FOR(k, 7 - i) {
    int x = id[i][k][1];
    for (int y : {id[i][k][0], id[i + 1][k][0], id[i][k + 1][0]}) {
      g[x].ep(y), g[y].ep(x);
    }
  }
  vc<vc<ull>> a(c);
  FOR(i, c) FOR(k, si(g[i])) FOR(j, k) {
    ull x = (1ull << i) | (1ull << g[i][k]) | (1ull << g[i][j]);
    if ((s & x) == x) a[lowbit(x)].ep(x);
  }

  hashmap<ll> mp;
  Z f = [&](Z &f, ull s) -> ll {
    if (not s) return 1;
    if (Z x = mp.get(s, -1); x != -1) return x;
    ll rs = 0;
    for (ull x : a[lowbit(s)]) if ((s & x) == x) rs += f(f, s ^ x);
    return mp[s] = rs;
  };
  print(f(f, s));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}