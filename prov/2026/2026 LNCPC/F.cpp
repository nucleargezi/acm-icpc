#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

int d(int a, int b) { return a = abs(a - b), min(a, 7 - a); }

array<int, 3> ran(int x) { return {x, (x + 1) % 7 + 1, (x + 3) % 7 + 1}; }

void Yorisou() {
  STR(s);
  int N = si(s);
  for (Z &c : s) c -= '0';
  vc<array<int, 3>> v(N), f(N, {inf<int>, inf<int>, inf<int>});
  f[0].fill(0);
  for (int t = 0; int x : ran(s[0])) v[0][t++] = x;

  FOR(i, 1, N) {
    int x = s[i];
    v[i] = ran(x);
    FOR(k, 3) FOR(j, 3) chmin(f[i][k], f[i - 1][j] + d(v[i][k], v[i - 1][j]));
  }
  print(QMIN(f[N - 1]));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}