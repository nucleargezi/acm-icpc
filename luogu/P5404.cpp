#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/lyndon.hpp"
#include "YRS/fps/f/inverse_euler.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  STR(s);
  int k = lyndon(s)[1];
  T r, rs;
  fps f(N + 1, 1);
  FOR(i, N) r = r * 26 + s[i % k] - 'a', f[i + 1] = r + 1;
  Z a = inverse_euler(f);
  if (k <= N) a[k] -= 1;
  FOR(d, 1, N + 1) if (N % d == 0) rs += a[d] * d;
  print(rs);
}

int main() { Yorisou(); }