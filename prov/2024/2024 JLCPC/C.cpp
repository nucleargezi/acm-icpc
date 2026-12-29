#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  STR(s);
  for (Z &c : s) c -= '0';
  T a = 0, b = 0, c = 0, d = 1;
  for (char x : s) {
    a += b, b += a;
    if (x) {
      a += c, b += d;
      swap(c, d), d += c;
    }
  }
  print(a + c);
}

int main() { Yorisou(); }