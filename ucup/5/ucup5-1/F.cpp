#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

struct bs {
  vc<vc<T>> a;
  int sz;
  vc<int> id;
  bs(int N) : a(N), sz(N), id(N) {}
  void add(vc<T> b,int t) {
    FOR(i, sz) {
      if (b[i] == 0) continue;
      if (a[i].empty()) {
        if (a[i].empty()) a[i] = b, id[i] = t;
        break;
      } else {
        if (id[i] < t) swap(a[i], b), swap(id[i], t);
        var s = a[i];
        T g = b[i] / s[i];
        FOR(k, sz) b[k] -= s[k] * g;
      }
    }
  }
};

mt19937 rd(0xd000721);

int rng() {
  uint x = rd() % T::get_mod();
  return x;
}

void Yorisou() {
  INT(sz, N, Q);
  vc<vc<T>> go(N);
  for (Z &s : go) {
    s.resize(sz << 1);
    FOR(i, sz) IN(s[i]);
    T x = rng();
    FOR(i, sz) s[i + sz] = s[i] * x;
  }
  vc<vc<PII>> q(N + 1);
  FOR(i, Q) {
    INT(l, r);
    --l;
    q[r].ep(l, i);
  }

  bs mt(sz + sz);
  vc<int> rs(Q);
  FOR(i, N + 1) {
    for (var [l, id] : q[i]) {
      int c = sz + sz;
      FOR(k, sz + sz) if (si(mt.a[k]) and mt.id[k] >= l) --c;
      rs[id] = c;
    }
    if (i == N) break;
    mt.add(move(go[i]), i);
  }
  for (int x : rs) print(x);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}