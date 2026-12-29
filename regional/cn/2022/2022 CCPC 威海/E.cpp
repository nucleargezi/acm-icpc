#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void out(int x) { print(format("Python 3.{} will be faster than C++", x + 1)); }

void Yorisou() {
  INT(N, K);
  VEC(ll, s, N);
  FOR(i, N) if (s[i] < K) return out(i);
  ll a = s[N - 2], b = s[N - 1];
  if (b - a >= 0) return print("Python will never be faster than C++");
  ll n = b - K + 1, d = a - b;
  out(N - 1 + (n + d - 1) / d);
}

int main() { Yorisou(); }