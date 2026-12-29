// https://qoj.ac/contest/4844/problem/27786
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/order/order3.hpp"

using A = array<int, 3>;

void Yorisou() {
  INT(T);
  FOR(i, T) {
    INT(N);
    VEC(A, a, N);
    vi c = order3<1>(a, N);
    print(format("case {}: {}", i + 1, count(all(c), 0)));
  }
}

int main() { Yorisou(); }