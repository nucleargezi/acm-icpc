// https://qoj.ac/contest/4845/problem/27792
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  INT(N, M);
  dsu g(N);
  FOR(M) {
    INT(a, b, c);
    --a, --b;
    g.merge(a, b);
  }

  INT(Q);
  vc<T3<int>> es(Q);
  for (Z &[a, b, c] : es) {
    IN(a, b, c);
    --a, --b;
    swap(a, c);
  }
  if (g.c == 1) return print("Thank you, Goodbye");

  sort(es);
  ll s = 0;
  for (var [c, a, b] : es) if (g.merge(a, b)) s += c;
  if (g.c == 1) print(s);
  else print("You better hire someone else");
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}