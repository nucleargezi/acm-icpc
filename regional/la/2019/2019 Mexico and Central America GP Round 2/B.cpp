// https://qoj.ac/contest/4846/problem/27801
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(Q);
  FOR(Q) {
    LL(L, C);
    ll t = bina([&](ll t) -> bool {
      return t * L + t * (t + 1) * (t + 2) / 6 - 1 >= C;
    }, 200'000, 0);
    --t;
    C -= t * L + t * (t + 1) * (t + 2) / 6 - 1;
    print(-t + C - 1);
  }
}

int main() { Yorisou(); }