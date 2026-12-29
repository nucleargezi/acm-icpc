// https://qoj.ac/contest/4843/problem/27774
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/flow/max_flow.hpp"

using re = ld;

struct X {
  int x, y, n, c, id;
  ll sq(ll x) const { return x * x; }
  ll dist(const X &a) const { return sq(x - a.x) + sq(y - a.y); }
  operator int() const { return id; }
};

void Yorisou() {
  INT(N);
  REAL(r);
  vc<X> a(N);
  int al = 0;
  for (int t = 0; Z &[x, y, n, c, id] : a) {
    id = t++;
    IN(x, y, n, c);
    al += n;
  }

  vc<int> st;
  FOR(t, N) {
    int s = N + N;
    max_flow<int> g(s + 1, s, t);
    FOR(i, N) {
      g.add(s, a[i], a[i].n);
      g.add(a[i], a[i] + N, a[i].c);
      FOR(k, i + 1, N) if (r * r >= a[i].dist(a[k])) {
        g.add(a[i] + N, a[k], inf<int>);
        g.add(a[k] + N, a[i], inf<int>);
      }
    }
    if (g.flow() == al) st.ep(t);
  }
  if (st.empty()) print(-1);
  else print(st);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}