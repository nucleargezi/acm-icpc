#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  VEC(int, b, M);
  Z ha = a, hb = b;
  re A = 0, B = 0;
  int c = N, d = M;
  Z atk = [&](int i, int k) -> bool {
    if (ha[i] <= 0 or hb[k] <= 0) return 0;
    if ((ha[i] -= b[k]) <= 0) --c;
    if ((hb[k] -= a[i]) <= 0) --d;
    return 1;
  };
  Z set = [&](int i, int k) {
    ha[i] += b[k];
    hb[k] += a[i];
  };
  Z f = [&](Z &f, int i, int k, bool fi, re p) -> void {
    if (c == 0 or d == 0) {
      if (c) A += p;
      if (d) B += p;
      return;
    }
    int cc = c, dd = d;
    if (fi) {
      re pp = 1.l / d;
      while (ha[i] <= 0) i = i + 1 < N ? i + 1 : 0;
      FOR(t, M) if (atk(i, t)) {
        f(f, i + 1 < N ? i + 1 : 0, k, fi ^ 1, p * pp);
        c = cc, d = dd;
        set(i, t);
      }
    } else {
      re pp = 1.l / c;
      while (hb[k] <= 0) k = k + 1 < M ? k + 1 : 0;
      FOR(t, N) if (atk(t, k)) {
        f(f, i, k + 1 < M ? k + 1 : 0, fi ^ 1, p * pp);
        c = cc, d = dd;
        set(t, k);
      }
    }
  };
  if (N != M) f(f, 0, 0, N > M, 1);
  else f(f, 0, 0, 0, 0.5l), f(f, 0, 0, 1, 0.5l);
  print(A);
  print(B);
  print(1 - A - B);
}

int main() { Yorisou(); }