#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using bs = bitset<2000>;

void Yorisou() {
  INT(N);
  vc<bs> a(N);
  vc<ll> in(N);
  FOR(i, N) {
    STR(s);
    FOR(k, N) if (s[k] == 'Y') a[i][k] = 1, ++in[i];
    in[i] = 2 * in[i] - N + 1;
  }
  ll s = 0;
  FOR(i, N) {
    s -= (N - 1) * (in[i] * in[i] - N + 1);
    FOR(k, i) {
      int e = a[i][k] ? 1 : -1, c = N - 2 * (int)(a[i] ^ a[k]).count() + 2 * e;
      s += e * (in[i] + in[k]) * c;
    }
  }
  print(s >> 4);
}

int main() { Yorisou(); }