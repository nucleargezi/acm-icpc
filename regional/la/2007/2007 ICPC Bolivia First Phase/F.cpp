#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using T = array<u8, 15>;

void Yorisou() {
  vc<T> g[16];
  FOR(n, 1, 16) {
    if (n > 1 and n < 10) continue;
    int al = (1 << n) - 1;
    T st{};
    Z f = [&](Z &f, int r, int col, int d1, int d2, int k1, int k2) -> void {
      if (r == n) return g[n].ep(st), void();
      for (int s = al & ~(col | d1 | d2 | k1); s; s &= s - 1) {
        int c = lowbit(s), p = 1 << c;
        st[r] = c;
        f(f, r + 1, col | p, ((d1 | p) << 1) & al, (d2 | p) >> 1,
          (k2 | (p << 2) | (p >> 2)) & al, ((p << 1) | (p >> 1)) & al);
      }
    };
    f(f, 0, 0, 0, 0, 0, 0);
  }

  for (int t = 0, N; IN(N), N;) {
    int al = (1 << N) - 1;
    vi a(N), V;
    ll rs = 1;
    FOR(i, N) {
      STR(s);
      int m = 0;
      if (s == "?") m = al;
      else for (char c : s) if (c >= 'A' and c < 'A' + N) m |= 1 << (c - 'A');
      a[i] = m;
      rs *= pc(m);
      if (m != al) V.ep(i);
    }
    if (rs and si(g[N])) {
      if (V.empty()) {
        rs -= si(g[N]);
      } else {
        sort(V, [&](int i, int k) { return pc(a[i]) < pc(a[k]); });
        for (var v : g[N]) {
          bool ok = 1;
          for (int i : V) if (ok and ~a[i] >> v[i] & 1) ok = 0;
          rs -= ok;
        }
      }
    }
    print(format("Case {}: {}", ++t, rs));
  }
}

int main() { Yorisou(); }