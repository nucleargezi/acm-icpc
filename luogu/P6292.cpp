#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/range_dis_substr.hpp"

void Yorisou() {
  STR(s);
  for (char &c : s) c -= 'a';
  INT(Q);
  VEC(PII, q, Q);
  for (Z &[l, r] : q) --l;
  for (ll x : range_dis_substr(move(s), move(q))) print(x);
}

int main() { Yorisou(); }