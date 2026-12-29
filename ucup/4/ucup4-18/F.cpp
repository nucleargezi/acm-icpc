#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, Q);
  string s;
  IN(s);
  vc<int> a(N + 1);
  FOR(i, N) {
    if (s[i] == '(') a[i + 1] = 1;
    else a[i + 1] = -1;
  }
  FOR(i, 1, N + 1) a[i] += a[i - 1];
  FOR(Q) {
    int l, r;
    IN(l, r);
    --l;
    print(a[r] - a[l] == 0 ? "Infinite" : "Finite");
  }
}

int main() { Yorisou(); }