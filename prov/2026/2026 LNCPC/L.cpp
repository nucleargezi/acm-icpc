#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  vc<int> a, b;
  FOR(N) {
    INT(x);
    ((x & 1) ? a : b).ep(x);
  }
  if (si(a) < si(b)) a.swap(b);
  if (K == 0 and si(b)) return print(-1);
  if (si(a) < K / 2 + 1 or si(b) < (K + 1) / 2) return print(-1);
  vc<int> s;
  FOR(i, K / 2) s.ep(pop(a)), s.ep(pop(b));
  if (K & 1) a.swap(b);
  while (si(b)) s.ep(pop(b));
  while (si(a)) s.ep(pop(a));
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}