#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(x);
  print(x < 2 ? "WRONG ANSWER" : x > 3 ? "RUNTIME ERROR" : "ACCEPTED");
}

int main() { Yorisou(); }