#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/subseq.hpp"

void Yorisou() {
  STR(s);
  for (char &c : s) c -= 'a';
  int sz = si(s);
  Z nx = subseq_next(s);
  INT(N, Q);
  vc<vc<pair<int, string>>> g(sz);
  FOR(i, N) {
    STR(s);
    for (char &c : s) c -= 'a';
    string t(s);
    if (si(t) > 10) t.resize(10);
    FOR(st, sz) {
      int p = st - 1;
      for (int x : s) if ((p = nx[p + 1][x]) == -1) break;
      if (p == -1) continue;
      g[st].ep(p, t);
    }
  }

  vc<vc<T3<int>>> q(sz);
  FOR(i, Q) {
    INT(l, r, k);
    --l;
    q[l].ep(r, k, i);
  }

  vc<string> rs(Q);
  vc<array<int, 26>> tr(1 << 18);
  for (Z &f : tr) f.fill(-1);
  vc<int> c(1 << 18);
  int t = 0;
  FOR(l, sz) {
    Z &v = q[l];
    Z &a = g[l];
    sort(v);
    sort(a);
    int p = 0;
    FOR(i, t + 1) tr[i].fill(-1), c[i] = 0;
    t = 0;
    for (Z [r, k, id] : v) {
      while (p < si(a) and a[p].fi < r) {
        var s = a[p++].se;
        for (int p = 0; int x : s) {
          int &to = tr[p][x];
          if (to == -1) to = ++t;
          ++c[p = to];
        }
        ++c[0];
      }
      if (c[0] < k) continue;
      int p = 0;
      string s;
      while (k) {
        int en = c[p];
        for (int to : tr[p]) if (to != -1) en -= c[to];
        if (k <= en) break;
        k -= en;
        FOR(i, 26) {
          int to = tr[p][i];
          if (to == -1) continue;
          if (k - c[to] > 0) k -= c[to];
          else {
            s += i + 'a';
            p = to;
            break;
          }
        }
      }
      rs[id] = s;
    }
  }
  for (var s : rs) print(s.empty() ? "NO SUCH WORD" : s);
}

int main() { Yorisou(); }