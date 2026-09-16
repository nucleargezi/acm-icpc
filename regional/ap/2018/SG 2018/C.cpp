#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"

using T = M11;

void Yorisou() {
  INT(x);
  string s = "a";
  T h = (T(x) * 31 + s[0]) * 7;
  int a = h.val() % 1'000'000'0;
  a = a ? 1'000'000'0 - a : 0;
  print(s, a);
  x = (h + a).val();
  s = "b";
  h = (T(x) * 31 + s[0]) * 7;
  a = h.val() % 1'000'000'0;
  a = a ? 1'000'000'0 - a : 0;
  print(s, a);
}

int main() { Yorisou(); }