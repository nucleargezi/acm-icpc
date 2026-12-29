#include "YRS/all.hpp"
#include "YRS/debug.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

using bs = bitset<18>;

void Yorisou() {
  INT(N, M);
  vc<bs> s(M);
  FOR(i, M) {
    STR(x);
    FOR(k, N) s[i][k] = x[k] - '0';
  }
  INT(a, b, c, d, e, f);
  --a, --b, --c;
  FOR(ms, 1 << N) if (pc(ms) >= 10 and pc(ms) <= 13) {
    bs m = bs(ms);
    vc<int> x;
    FOR(i, M) x.ep((m & s[i]).count());
    sort(x, greater());
    if (x[a] == d and x[b] == e and x[c] == f) {
      vc<int> rs;
      FOR(i, N) if (m[i]) rs.ep(i + 1);
      return print(pc(ms)), print(rs);
    }
  }
  print(-1);
}

int main() { Yorisou(); }