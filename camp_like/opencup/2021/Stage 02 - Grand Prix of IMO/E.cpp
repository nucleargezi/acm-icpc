#include "YRS/all.hpp"
#include "YRS/random/rng.hpp"

int Q(vc<int> a) {
  for (int &x : a) ++x;
  print("?", si(a), a);
  INT(x);
  return x;
}

void Yorisou() {
  INT(N);
  vc<int> a(N);
  FOR(i, N) a[i] = i;
  int al = Q(a);
  FOR(29) {
    shuffle(a);
    vc<int> f{bg(a), bg(a) + N / 2};
    int g = al;
    g -= Q(f);
    f = {bg(a) + N / 2, ed(a)};
    g -= Q(f);
    if (g & 1) return print("!", "NO");
  }
  print("!", "YES");
}

int main() { Yorisou(); }