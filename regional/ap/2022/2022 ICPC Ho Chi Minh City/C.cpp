#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<int> a(N << 1);
  FOR(i, 2) FOR(k, N) IN(a[k << 1 | i]);
  if (~N & 1) return print(-1);
  int e = find(all(a), 0) - bg(a), p = e;
  print(4 * N - 3);
  vc<int> s;
  Z f = [&](int x) {
    s.ep(a[x]);
    swap(a[x], a[p]);
    p = x;
  };
  FOR(i, 1, N, 2) {
    int x = (e + 2 * i) % (N << 1), y = (x + 2) % (N << 1);
    for (int k : {x ^ 1, y, y ^ 1, e, x ^ 1, x, y ^ 1, e}) f(k);
  }
  f(e ^ 1);
  print(s);
}

int main() { Yorisou(); }