#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct P {
  ll a, b;
  P(ll x, ll y) {
    ll g = gcd(x, y);
    a = x / g, b = y / g;
  }
  bool operator==(const P&) const = default;
  bool operator<(const P &p) const { return a * p.b < b * p.a; }
  bool operator<=(const P &p) const { return *this < p or *this == p; }
};

void Yorisou() {
  INT(N);
  LL(x);
  vc<tuple<P, P, ll>> dat;
  vc<P> f;
  FOR(N) {
    LL(l, r, v);
    if (l > x) continue;
    P s(max(0ll, x - r), v), e(x - l, v);
    f.ep(s), f.ep(e), dat.ep(s, e, r - l);
  }
  N = si(dat);
  sort(dat);
  unique(f);
  min_heap<pair<P, ll>> q;
  min_heap<ll> a, b;
  ll s = 0;
  for (int i = 0; P f : f) {
    // <
    while (si(q)) {
      Z [x, sz] = q.top();
      if (x < f) q.pop(), b.eb(sz);
      else break;
    }
    while (si(a) and si(b) and a.top() == b.top()) a.pop(), b.pop();
    while (i < si(dat)) {
      var [s, t, sz] = dat[i];
      if (s < f) q.eb(t, sz), a.eb(sz), ++i;
      else break;
    }
    if (si(a)) chmax(s, a.top());
    // =
    while (i < si(dat)) {
      var [s, t, sz] = dat[i];
      if (s <= f) q.eb(t, sz), a.eb(sz), ++i;
      else break;
    }
    if (si(a)) chmax(s, a.top());
    // >
    while (si(q)) {
      Z [x, sz] = q.top();
      if (x <= f) q.pop(), b.eb(sz);
      else break;
    }
    while (si(a) and si(b) and a.top() == b.top()) a.pop(), b.pop();
    if (si(a)) chmax(s, a.top());
  }
  print(s);
}

int main() { Yorisou(); }