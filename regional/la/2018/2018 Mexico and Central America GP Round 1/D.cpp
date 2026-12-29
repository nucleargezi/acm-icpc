// https://qoj.ac/contest/4842/problem/27762
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

int f(char c) {
  if (isdigit(c)) return c - '0';
  return c - 'A' + 10;
}

void Yorisou() {
  for (string s; getline(s);) {
    int x = 0;
    for (char c : s) x = (x * 16 + f(c)) % 17;
    no(x);
  }
}

int main() { Yorisou(); }