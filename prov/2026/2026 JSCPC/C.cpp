#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  if (count(all(s), '0')) return print(string(N - 1, '&'));
  print(string(N - 2, '&') + '^');
}

int main() { Yorisou(); }