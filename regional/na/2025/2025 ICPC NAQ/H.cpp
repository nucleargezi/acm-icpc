// https://qoj.ac/contest/2554/problem/14444
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

using re = ld;

void Yorisou() {
  INT(N);
  vc<ll> p(N), w(N);
  ll s = 0, rs = 0;
  FOR(i, N) {
    IN(p[i], w[i]);
    s += p[i] * w[i];
  }
  if (s < 0) {
    s = -s;
    reverse(p), reverse(w);
    for (Z &x : p) x = -x;
  }
  vc<int> c(N, 1);
  max_heap<pair<re, int>> q;
  FOR(i, N) q.eb(w[i], i);
  for (;;) {
    Z [v, i] = pop(q);
    if (not w[i]) continue;
    int k = i - c[i];
    if (k < 0 or (p[i] - p[k]) * w[i] >= s) return print(rs + s / v);
    ll d = p[i] - p[k];
    s -= d * w[i], rs += d * c[i];
    p[i] = p[k], c[i] += c[k], w[i] += exchange(w[k], 0);
    q.eb(re(w[i]) / c[i], i);
  }
}

int main() { Yorisou(); }