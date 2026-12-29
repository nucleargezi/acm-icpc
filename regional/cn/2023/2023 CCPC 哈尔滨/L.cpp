#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  VEC(int, a, N);
  VEC(int, b, N);
  for (int &x : a) --x;
  for (int &x : b) --x;
  vc<int> c(N);
  FOR(i, N) c[b[i]] = i;
  for (int &x : a) x = c[x];
  string s;
  while (not is_sorted(all(a))) {
    for (int l = 0, r = 0; l < N; l = r) {
      while (r < N and a[r] <= a[l]) ++r;
      if (r - l > 1) {
        FOR(i, l + 1, r) a.ep(a[i]), s += '2';
        s += '1', a.ep(a[l]);
      } else {
        s += '1', a.ep(a[l]);
      }
    }
    a.erase(bg(a), bg(a) + N);
  }
  print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}