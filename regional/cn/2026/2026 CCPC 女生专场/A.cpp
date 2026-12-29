#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, s, t);
  --s, --t;
  Z f = [&](int s, int t) {
    return s < t ? t - s : N - (s - t);
  };
  int D = f(t, s), rs = s;
  FOR(i, N) {
    int a = abs(s - i);
    chmin(a, N - a);
    int b = f(t, i);
    if (b >= a and chmin(D, b)) rs = i;
  }
  print(rs + 1);
}

int main() { Yorisou(); }