#include "YRS/all.hpp"

constexpr int s = 1'000'000'000;

map<int, int> mp;

int q(int x) {
  if (mp.contains(x)) return mp[x];
  print("QUERY", x, x + s / 2 - 1);
  INT(y);
  return mp[x] = y;
}

void Yorisou() {
  INT(N);
  int l = 0, r = s / 2;
  if (q(l) == N / 2) return print("YES", 0);
  while (r - l > 2) {
    int m = mid(l, r);
    if (q(m) == N / 2) return print("YES", m);
    if (q(m) < N / 2 == q(l) < N / 2) l = m;
    else r = m;
  }
  print("YES", l + 1);
}

int main() { Yorisou(); }