// https://qoj.ac/contest/4847/problem/27820
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/dp/knuth.hpp"

void Yorisou() {
  INT(N);
  vc<string> a(N);
  vl f(N);
  FOR(i, N) {
    STR(s);
    LL(p, x);
    a[i] = move(s), f[i] = x;
  }
  Z c = pre_sum(rearrange(f, argsort(a)));
  Z w = [&](int l, int r) { return c[r] - c[l]; };
  print(knuth_dp<ll, 1>(N, w)[0][N]);
}

int main() { Yorisou(); }