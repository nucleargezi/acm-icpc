#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"
#include "YRS/ds/basic/hashmap.hpp"

constexpr int dx[] {-1, -1, 0, 1, 1, 1, 0, -1},
              dy[] {0, 1, 1, 1, 0, -1, -1, -1};

void Yorisou() {
  INT(N, M, C);
  VEC(PII, a, C);
  ll S = 1ll * N * M - C;
  if (S < 2) return print(-1);

  dsu g(C + 1);
  hashmap<int> mp(C);
  vc<int> vis(C + 1);
  int t = 0, c = 1;

  Z get = [&](int x, int y) {
    if (x < 1 or x > N or y < 1 or y > M) return C;
    return mp.get(ull(x) << 32 | uint(y), -1);
  };
  
  Z f = [&](int x, int y, int p = -1) {
    int b[8], s = 0;
    ++t;
    FOR(d, 8) {
      b[d] = get(x + dx[d], y + dy[d]);
      if (b[d] != -1) {
        int k = g[b[d]];
        if (vis[k] != t) vis[k] = t, --s;
      }
    }
    FOR(d, 0, 8, 2) {
      s += b[d] != -1 or b[(d + 1) & 7] != -1 or b[(d + 2) & 7] != -1;
      s -= b[d] != -1;
    }
    if (p != -1) FOR(d, 8) if (b[d] != -1) g.merge(p, b[d]);
    return s;
  };

  FOR(i, C) {
    c += f(a[i].fi, a[i].se, i);
    mp[a[i]] = i;
  }
  if (c > 1) return print(0);
  if (S == 2) return print(-1);
  if (N == 1 or M == 1) return print(1);

  for (var [x, y] : a) FOR(d, 8) {
    int nx = x + dx[d], ny = y + dy[d];
    if (get(nx, ny) == -1 and f(nx, ny) > 0) return print(1);
  }
  print(2);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}