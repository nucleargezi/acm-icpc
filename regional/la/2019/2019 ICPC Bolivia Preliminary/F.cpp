// https://qoj.ac/contest/4848/problem/27829
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using T = i128;

void Yorisou() {
  STR(r);
  T p = 0, q = 1;
  for (bool dot = 0; char c : r) {
    if (c == '.') dot = 1;
    else {
      p = p * 10 + (c - '0');
      if (dot) q *= 10;
    }
  }
  vl s(8);
  FOR(i, 8) {
    s[i] = p / q;
    tie(p, q) = pair(q, p % q);
  }
  T a = s[7], b = 1;
  FOR_R(i, 7) swap(a, b), a += b * s[i];
  print(s);
  put(a, "/", b, "\n");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}