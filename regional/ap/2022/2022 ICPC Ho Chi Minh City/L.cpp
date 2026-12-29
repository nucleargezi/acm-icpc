#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  INT(K);
  --K;
  int N = si(s), c[26]{};
  for (int x : s) ++c[x - 'a'];
  int mx = QMAX(c);
  if (mx > 1ll * K * (N - mx + 1)) return print("OH NO!");
  int p = -1, sz = 0;
  FOR(i, N) {
    int x = -1;
    FOR(k, 26) if (c[k]) {
      if (c[k] > 1ll * K * (N - i - c[k])) {
        x = k;
        break;
      }
      if (x == -1 and (k != p or sz < K)) x = k;
    }
    --c[x];
    s[i] = 'a' + x;
    sz = p == x ? sz + 1 : 1;
    p = x;
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}