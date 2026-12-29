#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/ntt.hpp"

using T = M99;

void Yorisou() {
  INT(N);
  STR(s);
  for (char &c : s) c -= 'a';
  int c[26]{};
  for (int x : s) ++c[x];

  int sz = bit_ceil<uint>(N << 1);
  fps f(sz), a(sz), b(sz);
  FOR(ch, 26) if (c[ch]) {
    fill(all(a), 0), fill(all(b), 0);
    FOR(i, N) a[i] = b[N - i - 1] = s[i] == ch;
    ntt(a, 0), ntt(b, 0);
    FOR(i, sz) f[i] += a[i] * b[i];
  }
  ntt(f, 1);
  
  vc<ll> rs(N + 1);
  FOR_R(i, N) rs[i] = rs[i + 1] + c[(int)s[i]] - f[N + i].val();
  FOR(i, N) print(rs[i]);
}

int main() { Yorisou(); }