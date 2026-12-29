#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(a, b);
  int s = 0;
  i128 sm = 0, bit = 1;
  while (sm + bit < b) sm += bit, bit <<= 1, ++s;
  print(a > s ? "Ana" : "Bob");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}