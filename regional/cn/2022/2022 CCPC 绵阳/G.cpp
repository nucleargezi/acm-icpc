#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  int s = 0;
  while (si(a) > 1) {
    int n = si(a);
    vc<char> vis(n);
    FOR(i, n) {
      if (i and a[i - 1] > a[i]) vis[i] = 1;
      if (i + 1 < n and a[i + 1] > a[i]) vis[i] = 1;
    }
    vc<int> b;
    FOR(i, n) if (not vis[i]) b.ep(a[i]);
    a.swap(b);
    ++s;
  }
  print(s);
}

int main() { Yorisou(); }