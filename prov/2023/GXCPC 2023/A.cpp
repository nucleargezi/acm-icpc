#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(a, b, o, K);
  ll c = 0;
  c += a / K;
  b += a / K * K;
  a %= K;
  if (a + b < K) return print(c + 1);
  ++c;
  o += K - a;
  b -= K - a;
  b += a;
  c += b / K;
  print(c + 1);
}

int main() { Yorisou(); }