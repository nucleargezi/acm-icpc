#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/seg/segl_t.hpp"
#include "YRS/mod/mint.hpp"

using T = M11;

struct dat {
  int d = inf<int> / 2;
  T w = 0;
  dat operator+(const dat &a) const {
    if (d != a.d) return d < a.d ? *this : a;
    return {d, w + a.w};
  }
  dat operator*(const dat &a) const { return {d + a.d, w * a.w}; }
};

struct MX {
  using X = array<array<dat, 2>, 2>;
  using cp = const X &;
  X op(cp a, cp b) {
    X c{};
    FOR(i, 2) FOR(k, 2) FOR(j, 2) c[i][j] = c[i][j] + a[i][k] * b[k][j];
    return c;
  }
  X unit() {
    X a{};
    a[0][0] = a[1][1] = {0, 1};
    return a;
  }
  X make(int c, int n = 1) {
    X a = unit();
    a[c][c] = {n, 1}, a[c][c ^ 1] = {1, 1};
    return a;
  }
  using A = char;
  A id() { return 2; }
  A fu(A a, A b) { return b == 2 ? a : b == 3 ? a ^ 1 : b; }
  X map(X x, A f, int n) {
    if (f < 2) return make(f, n);
    if (f == 3) swap(x[0][0], x[1][1]), swap(x[0][1], x[1][0]);
    return x;
  }
};

void Yorisou() {
  INT(N, Q);
  STR(S);
  segl_t<MX> seg(N, [&](int i) { return MX{}.make(S[i] - '0'); });
  FOR(Q) {
    CH(op);
    INT(l, r);
    --l;
    seg.apply(l, r, op == 'F' ? 3 : op - '0');
    Z f = seg.prod();
    dat s = f[0][0] + f[0][1] + f[1][0] + f[1][1];
    print(s.d + 1, s.w);
  }
}

int main() { Yorisou(); }