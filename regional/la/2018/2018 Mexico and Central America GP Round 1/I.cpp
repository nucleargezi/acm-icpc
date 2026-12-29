// https://qoj.ac/contest/4842/problem/27767
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(Q);
  FOR(Q) {
    LL(x);
    x <<= 1;
    ll e = sqrtl(x);
    while (e * (e + 1) > x) --e;
    while ((e + 1) * (e + 2) <= x) ++e;
    print(e * (e + 1) == x ? e : -1);
  }
}

int main() { Yorisou(); }