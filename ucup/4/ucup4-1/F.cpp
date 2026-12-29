#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, M);
  VEC(int, a, N);
  vc<tuple<int, int, int>> b(M);
  FOR(i, M) {
    Z &[l, r, id] = b[i];
    IN(l, r);
    --l, --r;
    id = i;
  }
  ll s = 0;
  multiset<tuple<int, int, int>> L{all(b)};
  for (Z &[l, r, i] : b) swap(l, r);
  multiset<tuple<int, int, int>> R(all(b));
  
  vc<int> I(N);
  FOR(i, N) I[i] = i;
  sort(all(I), [&](int i, int k) { return  a[i] < a[k]; });

  Z merge = [&](int l, int r, int i, int ll, int rr, int ii) {
    R.extract({r ,l, i});
    R.extract({rr, ll, ii});
    L.extract({l, r, i});
    L.extract({ll, rr, ii});
    l = max(l, ll);
    r = min(r, rr);
    if (r < l) {
      L.eb(N, -1, i);
      R.eb(-1, N, i);
    } else {
      L.eb(l, r, i);
      R.eb(r, l, i);
    }
  };
  for (int i : I) {
    int w = a[i];
    for (;;) {
      Z it = R.lower_bound({i, 0, 0});
      if (it == bg(R)) break;
      --it;
      if (it == bg(R)) break;
      Z ls = prev(it);
      Z [r, l, i0] = *ls;
      Z [rr, ll, i1] = *it;
      if (i0 == i1) break;
      merge(l, r, i0, ll, rr, i1);
      s += w;
    }
    for (;;) {
      Z it = L.lower_bound({i + 1, 0, 0});
      if (it == ed(L)) break;
      Z nx = next(it);
      if (nx == ed(L)) break;
      Z [l, r, i0] = *it;
      Z [ll, rr, i1] = *nx;
      if (i0 == i1) break;
      merge(l, r, i0, ll, rr, i1);
      s += w;
    }
    for (;;) {
      Z rs = L.lower_bound({i + 1, 0, 0});
      if (rs == ed(L)) break;
      Z ls = R.lower_bound({i, 0, 0});
      if (ls == bg(R)) break;
      --ls;
      Z [l, r, i0] = *rs;
      Z [rr, ll, i1] = *ls;
      if (i0 == i1) break;
      merge(l, r, i0, ll, rr, i1);
      s += w;
    }
  }
  print(s + (si(L) - 1) * N);
}

int main() { Yorisou(); }