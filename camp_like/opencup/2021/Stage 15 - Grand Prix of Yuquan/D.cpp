#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<int> a(N);
  for (int &x : a) IN(x);
  sort(all(a));
  vc<ll> c(N + 1);
  FOR(i, N) c[i + 1] = a[i];
  FOR(i, N) c[i + 1] += c[i];
  int s = 0;
  FOR(lsz, 1, N) {
    int rsz = bina([&](ll rsz) -> bool {
      ll sm = c[lsz + rsz], n = lsz + rsz;
      return sm < a[lsz] * n or not rsz;
    }, 0, N - lsz + 1);
    chmax(s, rsz);
  }
  print(s);
}

int main() { Yorisou(); }