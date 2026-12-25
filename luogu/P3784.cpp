#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/dmint.hpp"
#include "YRS/fps/f/inverse_euler.hpp"

using T = dmint;

void Yorisou() {
  INT(N, P);
  T::set_mod(P);
  VEC(T, f, N);
  f.insert(bg(f), 1);
  f = inverse_euler(f);
  vc<int> s;
  FOR(i, si(f)) if (f[i].val()) s.ep(i);
  print(si(s));
  print(s);
}

int main() { Yorisou(); }