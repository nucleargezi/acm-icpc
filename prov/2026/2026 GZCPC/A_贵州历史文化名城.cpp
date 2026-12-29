#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

void Yorisou() {
  set<pair<string, string>> se;
  se.eb("fu", "quan");
  se.eb("an", "shun");
  se.eb("zhi", "jin");
  se.eb("si", "nan");
  se.eb("an", "long");
  se.eb("da", "fang");
  se.eb("pu", "ding");
  se.eb("li", "ping");
  se.eb("shi", "qian");
  se.eb("zhen", "feng");
  STR(a, b);
  Yes(se.contains({a, b}));
}

int main() { Yorisou(); }