// https://qoj.ac/contest/4851/problem/27858
#include "YRS/all.hpp"

void Yorisou() {
  for (int N, M; cin >> N >> M;) {
    vc<int> c(N);
    FOR(M) {
      INT(a, b);
      --a, --b;
      ++c[a], ++c[b];
    }
    vc<u8> f(M + 1);
    f[0] = 1;
    for (int x : c) if (x) {
      FOR_R(i, x, M + 1) if (f[i - x]) f[i] = 1;
    }
    print("NS"[f[M]]);
  }
}

int main() { Yorisou(); }