#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/basic/retsu.hpp"

constexpr int K = 11;

struct DS {
  int N;
  vc<int> &a;
  retsu<int> c;
  DS(vc<int> &a) : N(si(a)), a(a), c(K, N + 1) {
    for (int x : a) if (x) ++c[0][x];
    FOR(i, 1, K) {
      FOR(k, N + 1) {
        int x = c[i - 1][k];
        if (x) ++c[i][x];
      }
    }
  }

  TP<int i = 0> void f(int p, int d) {
    if constexpr (i >= K) return;
    int &x = c[i][p];
    if constexpr (i + 1 < K) if (x) f<i + 1>(x, -1);
    x += d;
    if constexpr (i + 1 < K) if (x) f<i + 1>(x, 1);
  }
};

void Yosisou() {
  INT(N, Q);
  VEC(int, a, N);
  DS g(a);
  int ze = 0;
  for (int x : a) ze += not x;
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      ze -= a[i] == 0;
      if (a[i]) g.f(a[i], -1);
      a[i] = x;
      ze += x == 0;
      if (a[i]) g.f(a[i], 1);
    } else {
      INT(k, i);
      int rs;
      if (k == 0) rs = a[i - 1];
      else if (k - 1 < K) rs = g.c[k - 1][i];
      else rs = (i == 1 and ze != N) ? 1 : 0;
      print(rs);
    }
  }
}

int main() { Yosisou(); }