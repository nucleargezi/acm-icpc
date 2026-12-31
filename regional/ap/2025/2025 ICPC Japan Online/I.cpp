// https://qoj.ac/contest/4549/problem/25769
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/bit/sbit.hpp"

void Yorisou() {
  for (int N; IN(N), N;) [&]() -> void {
    VEC(int, a, N << 1);
    map<int, vc<int>> mp;
    FOR(i, N << 1) mp[a[i]].ep(i);
    vc<PII> g;
    for (var [_, v] : mp) {
      int n = si(v);
      FOR(i, n / 2) {
        int a = v[i], b = v[i + n / 2];
        g.ep(a, b);
      }
    }

    sort(g);
    ll s = 0;
    sbit<int> bit(N << 1);
    for (var [a, b] : g) {
      s += bit.prod(a, b);
      bit.add(b, 1);
    }
    print(ll(N - 1) * N / 2 - s);
  }();
}

int main() { Yorisou(); }