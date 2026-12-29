#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/fps/line_inte.hpp"

using T = M99;

void Yorisou() {
  int N = 100;
  vc<T> a(N), b(N), f{0};
  T p = 2, s = 0;
  FOR(i, N) {
    T c = (s + 1) * (p - 1);
    FOR(k, i) c -= a[k] * b[k];
    a[i] = c;
    f.ep(s += c);
    FOR(k, i) b[k] *= p + 1;
    b[i] = p - 1;
    p *= p;
  }
  IN(N);
  print(line_inte(f, N));
}

int main() { Yorisou(); }