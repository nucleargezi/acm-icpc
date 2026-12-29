#include "YRS/all.hpp"

string Q(string s, string a, string b) {
  print(s, a, b);
  IN(s);
  return s;
}

void Yorisou() {
  int T = 0;
  string x, y, z;
  Z f = [&](Z &f, string a, string b, string c, string d) -> void {
    if (T >= 6660) {
      Q("* r0", a, d);
      Q("* r1", c, b);
      return print("!", Q("?", "r0", "r1"));
    }
    Q("/ r0", a, b);
    Q("/ r1", c, d);
    x = Q("?", "r0", "r1");
    if (x != "=") return print("!", x);
    Q("* r0", "r0", b);
    Q("- " + a, a, "r0");
    y = Q("?", a, "r2");
    Q("* r1", "r1", d);
    Q("- " + c, c, "r1");
    z = Q("?", c, "r2");
    if (z == "=") return print("!", y);
    if (y == "=") return print("!", z == ">" ? "<" : ">");
    T += 9;
    f(f, d, c, b, a);
  };
  f(f, "a", "b", "c", "d");
}

int main() { Yorisou(); }