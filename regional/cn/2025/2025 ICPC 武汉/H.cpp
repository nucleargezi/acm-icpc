#include "YRS/all.hpp"

int re(int x) { return x ^ ((1 << 30) - 1); }

int q(int x) {
  print("?", x);
  INT(y);
  return x ^ y;
}

void Yorisou() {
  INT(N);
  int l = q(re(0)), r = q(0);
  vc<int> a{l, r};
  Z f = [&](Z &f, int l, int r) -> void {
    if (l >= r or si(a) == N) return;
    int k = topbit(l ^ r), m = r >> k << k;
    int x = q(re(m - 1)), y = q(re(m));
    if (x != l) a.ep(x);
    if (y != r) a.ep(y);
    f(f, l, x), f(f, y, r);
  };
  f(f, l, r);
  sort(a);
  print("!", a);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}