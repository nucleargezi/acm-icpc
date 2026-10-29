#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/alarm/bina_alarm.hpp"

void Yorisou() {
  INT(N);
  bina_alarm<int> g(N << 1);
  vc<int> buf, q, to(N);
  FOR(i, N) {
    INT(l, r, k);
    --l;
    if (k == 0) q.ep(i);
    else {
      buf.clear();
      for (l += N, r += N; l < r; l >>= 1, r >>= 1) {
        if (l & 1) buf.ep(l++);
        if (r & 1) buf.ep(--r);
      }
      to[g.watch(buf, k)] = i;
    }
  }

  FOR(i, si(q)) {
    for (int x = q[i] + N; x; x >>= 1) {
      for (int s : g.add(x, 1)) q.ep(to[s]);
    }
  }
  print(si(q));
}

int main() { Yorisou(); }