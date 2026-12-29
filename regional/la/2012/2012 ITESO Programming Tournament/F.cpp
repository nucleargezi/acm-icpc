// https://qoj.ac/contest/4851/problem/27862
#include "YRS/all.hpp"
#include "YRS/flow/max_flow.hpp"

void Yorisou() {
  for (int N, M; cin >> N >> M;) {
    int sm = 0;
    VEC(int, a, N);
    VEC(int, sz, M);
    int s = N + M, t = s + 1;

    max_flow<int> g(t + 1, s, t);
    FOR(i, N) g.add(s, i, a[i]);
    FOR(i, M) {
      INT(b);
      sm += b;
      g.add(i + N, t, b);
      VEC(int, p, sz[i]);
      for (int x : p) {
        --x;
        g.add(x, i + N, inf<int>);
      }
    }
    print(sm - g.flow());
  }
}

int main() { Yorisou(); }