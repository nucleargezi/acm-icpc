#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s, t);
  while (si(s) < si(t)) s += s;
  print(s == t ? "Smart People's Big Win!" : "Lazy Dog's Great Failure...");
}

int main() { Yorisou(); }