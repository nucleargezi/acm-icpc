#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  print(count(all(s), 'T') == 3 ? "T1" : "DRX");
}

int main() { Yorisou(); }