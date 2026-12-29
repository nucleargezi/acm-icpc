// https://qoj.ac/contest/4848/problem/27831
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  sort(a);
  FOR(Q) {
    INT(x);
    ll s = 0;
    for (int l = 0, r = ub(a, x - a[0]) - 1; l < r; ++l) {
      while (l < r and a[l] + a[r] > x) --r;
      s += r - l;
    }
    print(s);
  }
}

int main() { Yorisou(); }