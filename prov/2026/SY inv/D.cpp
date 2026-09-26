#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"
#include "YRS/string/hs.hpp"
#include "YRS/pr/lpf_table.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  vc<int> lpf = lpf_table(N);

  INT(Q);
  vc<vc<T3<int>>> v(N);
  FOR(i, Q) {
    INT(l, r, k);
    --l, --r;
    v[(r - l) / (k - 1)].ep(l, k, i);
  }
  
  vc<char> rs(Q), vis(N);
  vc<int> ls(N), b(N);
  FOR(d, 1, N) if (si(v[d])) {
    b.clear();
    for (Z [l, k, id] : v[d]) if (not vis[l % d]) {
      vis[l % d] = 1;
      FOR(i, l % d, N - d, d) ls[i] = si(b), b.ep(a[i + d] - a[i] + N);
    }
    for (Z [l, k, id] : v[d]) vis[l % d] = 0;
    hash_t hs(b);
    for (Z [l, k, id] : v[d]) {
      int s = ls[l];
      for (int x = k; x > 1; ) {
        int e = lpf[x];
        while (x % e == 0) x /= e;
        ll c = 1ll * abs(a[l + k / e * d] - a[l]) * e;
        if (not c or k % c) continue;
        int n = k / c;
        if (abs(a[l + n * d] - a[l]) == 1 and
            hs(s, s + k - n - 1) == hs(s + n, s + k - 1)) {
          rs[id] = 1;
          break;
        }
      }
    }
  }
  FOR(i, Q) Yes(rs[i]);
}

int main() { Yorisou(); }