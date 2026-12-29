// https://qoj.ac/contest/4852/problem/27877
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  INT(N, M);
  int a = N, b = 0, c = M, d = 0;
  VEC(string, s, N);
  FOR(i, N) FOR(k, M) if (s[i][k] == '*') {
    chmin(a, i);
    chmax(b, i);
    chmin(c, k);
    chmax(d, k);
  }

  if (a == N or b - a != d - c) return NO();
  FOR(i, a, b + 1) FOR(k, c, d + 1) if (s[i][k] == '.') return NO();
  YES();
}

int main() { Yorisou(); }