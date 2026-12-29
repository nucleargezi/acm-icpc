#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  int s = sqrtl(N), rs = 400;
  FOR(a, max(s - 200, 0), s + 1) {
    int b = max(a, N / (a + 1));
    FOR(k, 2) {
      int c = N - a * b;
      if (c >= 0) chmin(rs, max({a, b, c}) - min({a, b, c}));
      ++b;
    }
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}