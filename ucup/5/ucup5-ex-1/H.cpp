#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/st/range_min.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  vc<vc<PII>> v(N);
  FOR(i, Q) {
    INT(l, r);
    --l, --r;
    v[l].ep(i, r);
  }

  vc<int> s, ls(N, -1), rs(N, N);
  FOR(i, N) {
    int x = a[i];
    while (si(s) and a[s.back()] < x) pop(s);
    if (si(s)) ls[i] = s.back();
    s.ep(i);
  }
  s.clear();
  FOR_R(i, N) {
    int x = a[i];
    while (si(s) and a[s.back()] < x) pop(s);
    if (si(s)) rs[i] = s.back();
    s.ep(i);
  }

  range_min<int> st(a);
  vc<vc<T3<int>>> f(N + 1);
  FOR(i, N) {
    int p = rs[i], g = N;
    if (p < N) g = bina([&](int m) { 
      return st.prod(p, m) >= a[i]; 
    }, p + 1, N + 1);
    f[ls[i] + 1].ep(1, rs[i], g - 1);
    f[i + 1].ep(-1, rs[i], g - 1);
  }

  vc<int> ans(Q);
  sbit bit(N + 1);
  FOR(i, N) {
    for (var [x, l, r] : f[i]) {
      bit.add(l, x);
      bit.add(r + 1, -x);
    }
    for (Z [id, r] : v[i]) ans[id] = bit.prod(r + 1);
  }
  for (int x : ans) print(x + 1);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}