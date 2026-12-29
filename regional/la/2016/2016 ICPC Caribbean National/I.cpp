#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  VEC(int, b, M);
  int n = max(QMAX(a), QMAX(b)) + 1;
  sbit<int> c(n);
  sbit<ll> s(n);
  for (int x : b) c.add(x, 1), s.add(x, x);

  ll rs = 0;
  for (ll x : a) {
    rs += x * c.prod(0, x) - s.prod(0, x);
    rs += s.prod(x, n) - x * c.prod(x, n);
  }
  print(rs);
}

int main() { Yorisou(); }