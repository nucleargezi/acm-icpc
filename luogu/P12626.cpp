#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/gg/gsp.hpp"

struct F {
  using X = ll;
  ll rs = ine<ll>;
  void rak(int, int, X) {}
  X com(int, X a, X b) { return a + b; }
  X twist(X a, X b) {
    chmax(rs, a + b);
    return max(a, b);
  }
};

void Yorisou() {
  INT(N, M);
  gsp<F> g(N);
  FOR(M) {
    INT(a, b, s);
    --a, --b;
    g.add(a, b, s);
  }
  g.build();
  print(g.rs);
}

int main() { Yorisou(); }