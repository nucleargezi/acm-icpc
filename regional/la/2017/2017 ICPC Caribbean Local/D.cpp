#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/barrett.hpp"

void Yorisou() {
  STR(N);
  LL(K, P);
  const barrett M(P);
  ull rs = 0, a = 0, t = 1;
  for (int x : N) {
    x -= '0';
    a = M(a * 10 + x);
    t = M(t * 10);
  }
  for (; K; K >>= 1, a = M(a * t + a), t = M(t * t)) if (K & 1) rs = M(rs * t + a);
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}