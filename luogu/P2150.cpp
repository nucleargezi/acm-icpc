#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/barrett.hpp"
#include "YRS/ds/basic/retsu.hpp"

constexpr int n = 8, pt[]{2, 3, 5, 7, 11, 13, 17, 19};

using T = ull;

void Yorisou() {
  INT(N, P);
  vc<vc<int>> v(N + 1);
  FOR(i, 2, N + 1) {
    int x = i, s = 0;
    FOR(k, 8) if (x % pt[k] == 0) {
      s |= 1 << k;
      while (x % pt[k] == 0) x /= pt[k];
    }
    v[x == 1 ? i : x].ep(s);
  }
  
  const barrett M(P);
  vc<PII> st;
  FOR_R(i, 1 << n) FOR_R(k, 1 << n) if (not(i & k)) st.ep(i, k);
  retsu<T> f(1 << n, 1 << n), g(f), h(f);
  f[0][0] = M(f[0][0] + 1);
  
  for (var s : v) if (si(s)) {
    for (var [i, k] : st) g[i][k] = h[i][k] = f[i][k];
    for (int x : s) for (var [i, k] : st) {
      if (not(x & k)) g[i | x][k] += g[i][k];
      if (not(x & i)) h[i][k | x] += h[i][k];
    }
    for (var [i, k] : st) f[i][k] = M(g[i][k] + h[i][k] - f[i][k] + P);
  }
  T s = 0;
  for (var [i, k] : st) s += f[i][k];
  print(M(s));
}

int main() { Yorisou(); }