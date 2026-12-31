// https://qoj.ac/contest/2554/problem/14447
#include "YRS/all.hpp"

int Q(int x, int y) {
  print("?", x, y);
  return IN(x), x;
}

void A(int x, int y) { print("!", x, y); }

void Yorisou() {
  int x, y;
  if (Q(2, 2)) x = y = 2;
  else if (Q(2, 4)) x = 2, y = 4;
  else if (Q(4, 2)) x = 4, y = 2;
  else x = y = 4;
  if (Q(x - 1, y)) --x;
  if (Q(x, y - 1)) --y;
  A(x, y);
}

int main() { Yorisou(); }