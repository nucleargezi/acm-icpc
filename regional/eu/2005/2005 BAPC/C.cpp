#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(m, s, w);
  INT(N, M);
  VEC(int, a, M);
  sort(a, greater());
  print(bina([&](int t) -> bool {
    vc<int> b(a);
    while (si(b) and b.back() * w <= t) pop(b);
    int n = si(b);
    if (not n) return 1;
    reverse(b);
    vc<char> vis(n);
    int sm = 0, pr = 0;
    FOR(i, n) if (not vis[i]) {
      int go = b[i];
      if (sm + s + (go - pr) * m > t) return 0;
      while (go < N and sm + s + (go + 1 - pr) * m + (go + 1 - b[i]) * w <= t) ++go;
      sm += s + (go - pr) * m;
      pr = go;
      FOR(k, i, n) {
        if (t - sm >= abs(b[k] - go) * w) vis[k] = 1;
        else break;
      }
    }
    return sm + (N - pr) * m <= t;
  }, 1'000'000'000, -1));
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}