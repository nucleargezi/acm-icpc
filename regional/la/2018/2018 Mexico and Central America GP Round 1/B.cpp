// https://qoj.ac/contest/4842/problem/27760
#include "YRS/all.hpp"
#include "YRS/ds/basic/bs.hpp"

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  for (int i = 1, N, M; cin >> N >> M; ++i) {
    ll s = 0;
    vc<bs> a(N);
    FOR(i, N) {
      STR(str);
      a[i] = str;
      FOR(k, i) {
        int c = (a[i] & a[k]).count();
        s += (c - 1) * c / 2;
      }
    }
    print(format("case {}: {}", i, s));
  }
}

int main() { Yorisou(); }