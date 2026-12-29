// https://qoj.ac/contest/4848/problem/27827
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(x, y);
  if (2 * y <= x and x <= -2 * y) {
    ll c = -y;
    print(4 * c * c + 2 * c + 1 - x);
  } else {
    ll c = y + abs(x);
    print(4 * c * c - 2 * c + 1 + x);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}