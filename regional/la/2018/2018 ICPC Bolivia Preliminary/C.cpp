#include "YRS/all.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  constexpr int n = 1'000'1;
  vc<T> f(n);
  f[0] = 1;
  FOR(i, 1, n) FOR(k, n - i) f[k + i] += f[k];
  for (int N; cin >> N; print(f[N]));
}

int main() { Yorisou(); }