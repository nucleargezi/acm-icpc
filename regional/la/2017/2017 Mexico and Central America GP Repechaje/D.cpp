// https://qoj.ac/contest/4841/problem/27751
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

ull f(ull x) {
  if (x < 10) return x;
  ull s = 0;
  while (x) s += x % 10, x /= 10;
  return f(s);
}

void Yorisou() {
  for (ull x; IN(x), x;) print(f(x));
}

int main() { Yorisou(); }