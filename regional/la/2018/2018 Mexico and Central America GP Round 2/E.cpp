// https://qoj.ac/contest/4843/problem/27773
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/range/range_dist.hpp"

void Yorisou() {
  INT(Q);
  FOR(Q) {
    INT(N, Q);
    VEC(int, a, N);
    VEC(PII, q, Q);
    for (Z &[l, r] : q) ++r;
    for (int c : range_dist(a, q)) print(c);
  }
}

int main() { Yorisou(); }