#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

using bs = bitset<2001>;

void Yorisou() {
  INT(N);
  vc<T3<int>> st;
  int mx = 0;
  FOR(i, 1, N) {
    int n = (N - i + 1) / 2;
    FOR(k, n) {
      int l = i - 1, r = l + 1 + 2 * k;
      INT(x);
      st.ep(x, l, r);
      chmax(mx, x);
    }
  }

  retsu<char> f(N, N), op(N, N);
  vc<bs> L(N), R(N);
  print(bina([&](int x) {
    f.fill(0), op.fill(0);
    FOR(i, N) L[i].reset();
    FOR(i, N) R[i].reset();
    for (var [w, l, r] : st) if (w <= x) op[l][r] = 1;
    FOR_R(l, N) FOR(r, l + 1, N, 2) {
      if ((op[l][r] and (r - l == 1 or f[l + 1][r - 1])) or (L[l] & R[r]).any()) {
        f[l][r] = 1;
        L[l].set((r + 1) / 2);
        R[r].set(l / 2);
      }
    }
    return f[0][N - 1];
  }, mx, -1));
}

int main() { Yorisou(); }