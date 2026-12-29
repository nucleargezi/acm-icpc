#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/seg_t.hpp"

constexpr int n = 9;
constexpr ll in = ine<ll> / 4;

struct MX {
  using X = array<array<ll, n>, n>;
  using cp = const X &;
  constexpr X unit() {
    X a;
    FOR(i, n) a[i].fill(in);
    FOR(i, n) a[i][i] = 0;
    return a;
  }
  X sing(ll x) {
    X a = unit();
    FOR(i, 3) FOR(k, 3) FOR(j, 3) 
      chmax(a[i * 3 + k][k * 3 + j], (3 * i + 2 * k + j - 6) * x);
    return a;
  }
  X op(cp a, cp b) {
    X c;
    FOR(i, n) c[i].fill(in);
    FOR(i, n) FOR(k, n) FOR(j, n) chmax(c[i][j], a[i][k] + b[k][j]);
    return c;
  }
};

void Yorisou() {
  INT(N, Q);
  VEC(ll, a, N);
  seg_t<MX> seg(N, [&](int i) { return seg.sing(a[i]); });
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i, x);
      --i;
      seg.set(i, seg.sing(x));
    } else {
      INT(l, r);
      --l;
      print(seg.prod(l, r)[4][4]);
    }
  }
}

int main() { Yorisou(); }