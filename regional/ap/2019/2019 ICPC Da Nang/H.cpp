#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  vc<vc<int>> a(N);
  vc<ull> ok(M);
  FOR(i, N) {
    INT(sz);
    VEC(int, b, sz);
    FOR(s, 1 << M) {
      vc<int> c;
      FOR(k, M) if (s >> k & 1) {
        int j = k;
        while (k < M and (s >> k & 1)) ++k;
        c.ep(k - j);
      }
      if (b != c) continue;
      a[i].ep(s);
    }
  }
  FOR(i, M) {
    INT(sz);
    VEC(int, b, sz);
    FOR(s, 1 << N) {
      vc<int> c;
      FOR(k, N) if (s >> k & 1) {
        int j = k;
        while (k < N and (s >> k & 1)) ++k;
        c.ep(k - j);
      }
      if (b != c) continue;
      ok[i] |= 1ull << s;
    }
  }
  vc<int> c(N);
  int s = 0;
  Z f = [&](Z &f, int i) -> void {
    if (i == N) {
      FOR(k, M) {
        int s = 0;
        FOR(j, N) if (c[j] >> k & 1) s |= 1 << j;
        if (not(ok[k] >> s & 1)) return;
      }
      ++s;
      return;
    }
    for (int s : a[i]) c[i] = s, f(f, i + 1);
  };
  f(f, 0);
  print(s);
}

int main() { Yorisou(); }