#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M, K, T);
  VEC(int, a, K);
  int p = 0, b = N, r = K - N, d = 0;
  vc<int> ans(M + 1), g(9, -1);
  Z f = [&](int x) {
    int f = min(x, r);
    r -= f, b += f, d += x - f;
  };
  for (;[&]() -> bool {
    bool con = 0;
    FOR(i, 9) if (b and g[i] == -1) {
      con = 1;
      int c = a[p++];
      ++ans[c];
      --b;
      if (c == 0) return f(1), 1;
      g[i] = c;
      if (c == T) f(1);
    }
    if (not count(all(g), -1) and si(set<int>{all(g)}) == 9) return g[0] = -1, 1;
    bool o = 0;
    lp: 
    for (Z [i, k, j] : {T3 {0, 4, 5}, {0, 3, 6}, {0, 2, 7}, {0, 1, 8}, {1, 2, 3},
              {1, 4, 6}, {3, 5, 8}, {6, 7, 8}}) {
      if (g[i] != -1 and g[i] == g[k] and g[k] == g[j]) {
        o |= i == 0 or k == 0 or j == 0;
        for (int x : {i, k, j}) if (x) g[x] = -1;
        con = 1;
        f(5);
        goto lp;
      }
    }
    lop:
    FOR(i, 9) FOR(k, i + 1, 9) if (g[i] != -1 and g[i] == g[k]) {
      con = 1;
      o |= i == 0;
      if (i) g[i] = -1;
      g[k] = -1;
      f(1);
      goto lop;
    }
    if (o) g[0] = -1;
    if (con and count(all(g), -1) == 9) f(10);
    return con;
  }(););
  print(ans);
  if (d) print("Unhappy!", d);
}

int main() { Yorisou(); }