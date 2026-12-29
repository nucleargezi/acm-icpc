#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/floor_sum_line.hpp"

ll f(ll N, ll a, ll b, ll P) { return floor_sum_line<ll>(0ll, N, a, b, P); }

void Yorisou() {
  INT(Q);
  FOR(Q) {
    LL(a, b, aa, bb, N, P);
    print(f(N, a, b, P) - f(N, aa, bb, P) - f(N, a - aa, b - bb, P));
  }
}

int main() { Yorisou(); }