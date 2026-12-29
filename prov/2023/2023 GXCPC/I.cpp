#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint_t.hpp"
#include "YRS/string/kmp.hpp"

using T = M99;

void Yorisou() {
  STR(s);
  int N = si(s);
  vc<T> f(N + 1);
  f[N] = 1;
  vc<int> nx;
  FOR_R(i, N) {
    nx = get_next(s.substr(i)).fi;
    FOR(k, 1, N - i + 1) if (not nx[k] or k % (k - nx[k])) {
      f[i] += f[i + k];
    }
  }
  print(f[0]);
}

int main() { Yorisou(); }