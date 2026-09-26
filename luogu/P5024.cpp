#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/ddp.hpp"
#include "YRS/ttr/dpt/max_indset.hpp"

constexpr ll in = 1'000'000'000'000ll;

void Yorisou() {
  INT(N, Q);
  STR(str);
  VEC(int, w, N);
  const ll sm = SUM<ll>(w);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  hld v(g);
  ddp<int, dp_max_indset<ll>> dp(v, [&](int i) { return w[i]; });
  
  FOR(Q) {
    INT(a, x, b, y);
    --a, --b;
    x ^= 1, y ^= 1;
    if ((dp.v.A[a] == b or dp.v.A[b] == a) and x and y) {
      print(-1);
    } else {
      dp.set(a, x ? in + w[a] : -in);
      dp.set(b, y ? in + w[b] : -in);
      print(sm - dp.prod() + (x + y) * in);
      dp.set(a, w[a]);
      dp.set(b, w[b]);
    }
  }
}

int main() { Yorisou(); }