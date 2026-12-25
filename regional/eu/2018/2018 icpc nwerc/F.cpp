// https://qoj.ac/contest/520/problem/1295
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/dmst_fast.hpp"

void Yorisou() {
  INT(N);
  vc<T3<int>> es;
  FOR(i, 1, N + 1) {
    INT(f, c);
    es.ep(f, i, c);
    FOR(k, N + 1) {
      INT(x);
      es.ep(k, i, x);
    }
  }
  print(dmst_fast<ll>(N + 1, 0, es)->fi);
}

int main() { Yorisou(); }