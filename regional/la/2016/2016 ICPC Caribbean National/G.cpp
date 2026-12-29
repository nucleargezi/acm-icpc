#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vi pr(N, -1), nx(N, N), ls(QMAX(a) + 1, -1);
  FOR(i, N) {
    int &p = ls[a[i]];
    if (p != -1) pr[i] = p, nx[p] = i;
    p = i;
  }
  int rs = 0;
  Z f = [&](Z &f, int l, int r) -> void {
    if (r - l < 2) return;
    for (int i = l, k = r - 1; i <= k; ++i, --k) {
      if (pr[i] < l and nx[i] >= r) return f(f, l, i), f(f, i + 1, r);
      if (pr[k] < l and nx[k] >= r) return f(f, l, k), f(f, k + 1, r);
    }
    ++rs;
  };
  f(f, 0, N);
  print(rs);
}

int main() { Yorisou(); }