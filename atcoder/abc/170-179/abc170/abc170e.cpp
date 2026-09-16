#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/heap/erase_heap.hpp"

void Yorisou() {
  INT(N, Q);
  vc<max_erase_heap<int>> q(2'000'00);
  min_erase_heap<int> s;

  Z ad = [&](int x, int i) {
    if (si(q[i])) s.pop(q[i].top());
    q[i].eb(x), s.eb(q[i].top());
  };
  Z rm = [&](int x, int i) {
    s.pop(q[i].top());
    q[i].pop(x);
    if (si(q[i])) s.eb(q[i].top());
  };

  vc<int> a(N), b(N);
  FOR(i, N) {
    INT(x, f);
    --f;
    a[i] = x, b[i] = f;
    ad(x, f);
  }

  FOR(Q) {
    INT(c, d);
    --c, --d;
    rm(a[c], b[c]);
    b[c] = d;
    ad(a[c], b[c]);
    print(s.top());
  }
}

int main() { Yorisou(); }