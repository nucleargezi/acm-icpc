// https://qoj.ac/contest/2554/problem/14442
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N, K);
  VEC(int, a, N);
  sort(a);
  re s = 0, rs = 0, sm = 0;
  FOR(i, K) {
    s += a[i];
    sm += (re)a[i] * a[i];
  }
  rs = sm - s * s / K;
  FOR(i, K, N) {
    s -= a[i - K];
    sm -= (re)a[i - K] * a[i - K];
    s += a[i];
    sm += (re)a[i] * a[i];
    chmin(rs, sm - s * s / K);
  }
  print(rs);
}

int main() { Yorisou(); }