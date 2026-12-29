#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  STR(s);
  if (s.substr(si(s) - 12) == "isallyouneed") {
    Yes();
    print(s.substr(0, si(s) - 12));
  } else No();
}

int main() { Yorisou(); }