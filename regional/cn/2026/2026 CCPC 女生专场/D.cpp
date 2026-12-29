#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

constexpr int B = 90;

void Yorisou() {
  INT(N, Q);
  VEC(ll, a, N);
  vc<int> b(N);
  Z f = [&](int l, int r, Z f) {
    int p = l ? b[l - 1] : 0;
    vc<ll> v(bg(a) + p, bg(a) + l);
    sort(v);
    Z ok = [&](int k) -> bool {
      int n = si(v);
      FOR(j, max(2, k), min(n, k + 3)) if (v[j - 2] + v[j - 1] > v[j]) return 0;
      return 1;
    };
    FOR(i, l, r) {
      int k = ub(v, a[i]);
      v.insert(bg(v) + k, a[i]);
      while (not ok(k)) {
        int j = lb(v, a[p++]);
        v.erase(bg(v) + j);
        k -= j < k;
      }
      f(i, p);
    }
  };
  f(0, N, [&](int i, int x) { b[i] = x; });

  sbit<ll> bit(N, [&](int i) { return b[i]; });
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(i);
      LL(x);
      --i;
      a[i] = x;
      f(i, min(N, i + B), [&](int i, int x) {
        bit.add(i, x - b[i]), b[i] = x;
      });
    } else {
      INT(l, r);
      --l;
      int k = min(r, ub(b, l));
      print(bit.prod(k, r) - ll(r - k) * l);
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}