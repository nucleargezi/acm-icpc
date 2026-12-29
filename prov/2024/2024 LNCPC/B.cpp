#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  int i = s.find("-");
  s += "-";
  FOR(k, i) s += s[k];
  s.erase(0, i + 1);
  print(s);
}

int main() { Yorisou(); }