#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"
#include "YRS/ds/seg/range_max_add.hpp"

using T = i128;
using P = point<T>;

void Yorisou() {
  INT(N, M);
  VEC(P, a, N);
  VEC(P, b, M);
  a.ep(a[0]), b.ep(b[0]);
  VEC(int, p, N);
  for (int &x : p) --x;
  
  vc<P> ps(N);
  vc<T> D(N);
  int k = 0;
  FOR(i, N) {
    P d = a[i + 1] - a[i];
    for (;;) {
      T x = d.det(b[k] - a[i]), y = d.det(b[k + 1] - a[i]);
      if (x <= 0 and y > 0) {
        ps[i] = b[k] * y - b[k + 1] * x, D[i] = y - x;
        break;
      }
      k = (k + 1) % M;
    }
  }
  
  vc<int> r(N), rs(N);
  k = 1;
  FOR(i, N) {
    P x = a[i + 1] - a[i], y = a[i] - a[i ? i - 1 : N - 1];
    chmax(k, i + 1);
    while (k - i < N) {
      int t = k % N;
      P d = ps[t] - a[i] * D[t];
      if (x.det(d) >= 0 and y.det(d) >= 0) ++k;
      else break;
    }
    r[i] = k;
  }

  range_max_add<int> seg(N, [&](int) { return 0; });
  FOR_R(k, N) {
    int i = p[k];
    seg.apply(i, min(r[i], N), 1);
    if (r[i] > N) seg.apply(0, r[i] - N, 1);
    rs[k] = seg.prod();
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}