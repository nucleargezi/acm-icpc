#include "YRS/all.hpp"

void ot(int a, int b) { 
  print("Pell's number", a, "is divisible by", b);
}

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  vc<pair<int, vc<int>>> v;
  for (const int P : {2, 3, 4, 7, 13}) {
    constexpr int sz = 5'000'1;
    vc<int> f(sz);
    f[1] = 1;
    FOR(i, 2, sz) f[i] = (2 * f[i - 1] + f[i - 2]) % P;
    v.ep(P, move(f));
  }

  for (int N; cin >> N;) {
    bool ok = 0;
    for (var [P, v] : v) if (v[N] == 0) ot(N, P), ok = 1;
    if (not ok) print(-1);
  }
}

int main() { Yorisou(); }