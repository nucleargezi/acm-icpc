#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(S);
  INT(K);
  int N = si(S);
  chmin(K, N / 3);
  string c(N + 1, '?');
  vc<int> ok(N + 1);
  FOR(i, 3, N + 1) {
    if (S[i - 1] == S[i - 2] or S[i - 1] == S[i - 3]) c[i] = S[i - 1];
    else if (S[i - 2] == S[i - 3]) c[i] = S[i - 2];
    int s = 0;
    FOR(k, 1, min(i, 5) + 1) {
      s += S[i - k] != c[i];
      if (k >= 3 and s == 1) ok[i] |= 1 << k;
    }
  }

  constexpr int in = -1'000'000'000;
  vc<array<int, 2>> f(N + 1, {0, in}), g;
  FOR(K) {
    g.assign(N + 1, {in, in});
    g[0][0] = 0;
    FOR(i, 1, N + 1) {
      g[i][0] = g[i - 1][0];
      if (c[i - 1] != S[i - 1]) chmax(g[i][0], g[i - 1][1]);
      FOR(k, 3, min(i, 5) + 1) if (ok[i] >> k & 1) {
        int p = i - k, x = in;
        if (not p or S[p - 1] != c[i]) x = max(f[p][0], f[p][1]);
        else if (c[p] != S[p]) x = f[p][1];
        chmax(g[i][1], x + k);
      }
    }
    swap(f, g);
  }
  print(max(f[N][0], f[N][1]));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}