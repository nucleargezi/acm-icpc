#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M, K);
  STR(s);
  for (char &c : s) c -= '0';
  vc<int> c(all(s)), p(N + 1);
  for (int &x : c) x ^= 1;
  c = pre_sum(c);
  FOR(i, N) p[i + 1] = s[i] == 0 ? i + 1 : p[i];
  int x = bina([&](int x) -> bool {
    if (x == 0) return 1;
    vc<int> f(N + 1), ff(N + 1);
    FOR(K) {
      fill(bg(ff), bg(ff) + x, N + 1);
      FOR(i, x, N + 1) {
        int j = max(0, p[i - x] - 1);
        ff[i] = min(ff[i - 1], f[j] + c[i] - c[i - x]);
      }
      f.swap(ff);
    }
    return f[N] <= M;
  }, 0, (N - K + 1) / K + 1);
  print(x ? x : -1);
}

int main() { Yorisou(); }