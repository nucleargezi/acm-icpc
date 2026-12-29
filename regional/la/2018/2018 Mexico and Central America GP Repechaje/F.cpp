// https://qoj.ac/contest/4844/problem/27784
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = Mint<188888881>;

void Yorisou() {
  INT(a, b);
  LL(n);
  vi vis(b, -1), d;
  T s = 1;
  for (; n and vis[a] == -1; --n) {
    vis[a] = si(d);
    int c = max(1, 10 * a / b);
    a = 10 * a % b;
    d.ep(c);
    s *= c;
  }
  if (n) {
    int l = vis[a], w = si(d) - l;
    T x = 1;
    FOR(i, l, si(d)) x *= d[i];
    s *= x.pow(n / w);
    FOR(i, l, l + n % w) s *= d[i];
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}