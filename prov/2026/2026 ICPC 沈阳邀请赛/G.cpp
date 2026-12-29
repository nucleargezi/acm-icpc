#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

constexpr string to = "RGB";

void Yorisou() {
  INT(N);
  STR(s, t);
  for (char &c : s) c = to.find(c);
  for (char &c : t) c = to.find(c);
  vc<int> l(N), r(N), q(N);
  iota(all(q), 0);
  int c[3]{}, sm = 0;
  bool ok = N >= 3;
  FOR(i, N) {
    l[i] = (i + N - 1) % N, r[i] = (i + 1) % N;
    ++c[(int)s[i]];
    ok &= s[i] != s[r[i]];
    sm += (s[r[i]] - s[i]) * t[i];
  }
  if (not ok or not QMIN(c, c + 3) or sm % 3) return No();
  
  Yes();
  for (int i = 0; N > 3; ++i) {
    int x = q[i];
    if (l[x] == -1 or s[l[x]] == s[r[x]] or c[(int)s[x]] == 1) continue;
    int a = l[x], b = r[x];
    t[a] = (6 - t[a] - t[x]) % 3;
    print(a + 1, b + 1, to[t[a]]);
    r[a] = b, l[b] = a, l[x] = -1;
    --c[(int)s[x]], --N;
    q.ep(a), q.ep(b);
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}