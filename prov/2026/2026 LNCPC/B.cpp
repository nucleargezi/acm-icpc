#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  LL(N, T);
  VEC(int, a, N);
  VEC(int, b, N);
  int s = 0, c = 0;
  max_heap<int> q;
  FOR(i, N) {
    T -= a[i];
    ++c;
    q.eb(b[i]);
    T -= b[i];
    while (T < 0 and si(q)) --c, T += pop(q);
    if (T < 0) break;
    chmax(s, c);
  }
  print(s);
}

int main() { Yorisou(); }