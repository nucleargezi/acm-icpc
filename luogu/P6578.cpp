#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/frac_cas/frac_cas_seg.hpp"

struct dat {
  u16 l, r;
  int s;
};

void Yorisou() {
  constexpr int B = 512;
  INT(N, Q);
  VEC(int, a, N);
  int K = ceil(N, B);
  vc<vc<int>> bk(K);
  vc<vc<u16>> id(K);
  vc<vc<dat>> st(K);
  Z upd = [&](int b) {
    int len = si(id[b]), tot = 0, d[B]{};
    st[b][0] = {0, 0, 0};
    FOR(k, len) {
      int p = id[b][k];
      int x = p ? d[p - 1] : 0, y = p + 1 < len ? d[p + 1] : 0;
      d[p - x] = d[p + y] = x + y + 1;
      tot += (x + 1) * (y + 1);
      int pl = d[0], pr = d[len - 1];
      st[b][k + 1] = {u16(pl), u16(pr),
          pl == len ? 0 : tot - (pl * (pl + 1) + pr * (pr + 1)) / 2};
    }
  };
  FOR(b, K) {
    int l = b * B, r = min(N, l + B), len = r - l;
    vi I = argsort(span(bg(a) + l, bg(a) + r));
    sh(bk[b], len), sh(id[b], len), sh(st[b], len + 1);
    FOR(k, len) bk[b][k] = a[l + I[k]], id[b][k] = I[k];
    upd(b);
  }
  frac_cas_seg<int, 3> fcs(move(bk));

  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, y);
      --i;
      if (a[i] == y) continue;
      a[i] = y;
      int b = i / B, o = i - b * B, p = 0;
      Z &v = fcs[b];
      Z &q = id[b];
      while (q[p] != o) ++p;
      while (p + 1 < si(v) and v[p + 1] < y) v[p] = v[p + 1], q[p] = q[p + 1], ++p;
      while (p > 0 and y < v[p - 1]) v[p] = v[p - 1], q[p] = q[p - 1], --p;
      v[p] = y, q[p] = o;
      upd(b), fcs.re(b);
    } else {
      INT(l, r, x);
      --l;
      int bl = l / B, br = (r - 1) / B;
      ll rs = 0, c = 0;
      Z pt = [&](int i) {
        if (a[i] <= x) ++c;
        else rs += c * (c + 1) >> 1, c = 0;
      };
      if (bl == br) FOR(i, l, r) pt(i);
      else {
        FOR(i, l, (bl + 1) * B) pt(i);
        fcs.ub(bl + 1, br, x, [&](int b, int k) {
          Z [pl, pr, s] = st[b][k];
          if (pl == si(id[b])) c += pl;
          else c += pl, rs += (c * (c + 1) >> 1) + s, c = pr;
        });
        FOR(i, br * B, r) pt(i);
      }
      print(rs + (c * (c + 1) >> 1));
    }
  }
}

int main() { Yorisou(); }