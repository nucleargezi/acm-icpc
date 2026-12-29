#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  set<char> se;
  for (char c : s) if (c != 'i') se.eb(c);
  print(si(se));
}

int main() { Yorisou(); }