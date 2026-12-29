// https://qoj.ac/contest/4851/problem/27857
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = Mint<1000>;

string to(T v) {
  string s = to_string(v.x);
  while (si(s) < 3) s = "0" + s;
  return s;
}

void Yorisou() {
  STR(s);
  T a = 0, b = 1, p = 1, q = 1, c = 1, d = 0;
  for (char n : s) {
    T e = d * d;
    d = d * (c + c) + p * e, c = c * c + q * e;
    if (n == '1') e = d * q, d = c + d * p, c = e;
  }
  print(to(a * c + b * d));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}