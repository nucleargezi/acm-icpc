#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/ge/basic/hull.hpp"
#include "YRS/ge/basic/segment.hpp"

using P = point<ll>;

void Yorisou() {
  int N;
  Z f = [&]() -> bool {
    VEC(P, a, N);
    unique(a);
    int N = si(a);
    Z b = rearrange(a, hull(a));
    int n = si(b);
    if (n < 3) return 1;
    if (n > 6 or si(hull<ll, 1>(a)) != N) return 0;
    if (n == 3) return 1;
    vc<P> d(n);
    int f = 0;
    FOR(i, n) {
      d[i] = b[(i + 1) % n] - b[i];
      Z s = segment(b[i], b[(i + 1) % n]);
      int c = 0;
      for (P p : a) c += s.contains(p);
      if (c > 2) f |= 1 << i;
    }
    if (n == 4) FOR(i, n) FOR(k, i + 1, n) {
      int s = (1 << i) | (1 << k);
      if ((s & f) == f and d[i].det(d[k]) != 0) return 1;
    }
    if (n == 5) FOR(i, n) {
      int k = (i + 2) % n, s = (1 << i) | (1 << k);
      if ((s & f) == f and d[i].det(d[k]) > 0) return 1;
    }
    int ms = (1 << n) - 1;
    FOR(s, 1 << n) if (pc(s) == 3 and (s & f) == f) {
      if (((s | (s << 1) | (s >> (n - 1))) & ms) != ms) continue;
      vc<P> v;
      FOR(i, n) if (s >> i & 1) v.ep(d[i]);
      if (v[0].det(v[1]) > 0 and v[1].det(v[2]) > 0 and 
          v[2].det(v[0]) > 0) return 1;
    }
    return 0;
  };
  while (IN(N), N) YES(f());
}

int main() { Yorisou(); }