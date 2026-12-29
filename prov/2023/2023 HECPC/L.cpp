#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(K, P);
  vc<int> d(K, inf<int>);
  deque<int> q{d[1] = 1};
  while (si(q)) {
    int n = q.front();
    q.pop_front();
    if (n == 0) return print(d[n]);
    int x = 1ll * n * P % K;
    if (chmin(d[x], d[n])) q.emplace_front(x);
    x = (x + 1) % K;
    if (chmin(d[x], d[n] + 1)) q.ep(x);
  }
}

int main() { Yorisou(); }