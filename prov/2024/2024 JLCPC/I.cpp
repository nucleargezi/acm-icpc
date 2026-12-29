#include "YRS/all.hpp"

void Yorisou() {
  string s;
  getline(cin, s);
  int c = 0;
  for (int x : s) c += x >= 'a' and x <= 'z';
  print(c);
}

int main() { Yorisou(); }