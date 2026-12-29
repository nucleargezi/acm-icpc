#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam_ex.hpp"

void Yorisou() {
  INT(N);
  VEC(string, s, N);
  int n = 0;
  for (Z &s : s) {
    n += si(s);
    for (Z &c : s) c -= 'a';
  }
  sam_ex<26> ss(n);
  vc<int> cl(n << 1, -1);
  Z upd = [&](int i, int c) {
    if (c == -2) cl[i] = -2;
    else if (cl[i] == -1) cl[i] = c;
    else if (cl[i] != c) cl[i] = -2;
  };
  FOR(i, N) for (int p = 0; int x : s[i]) upd(p = ss.add(p, x), i);
  Z g = ss.build_dir_g();
  ll rs = 0;
  Z f = [&](Z &f, int n) -> void {
    for (int x : g[n]) f(f, x), upd(n, cl[x]);
    if (n and cl[n] != -2) rs += ss[n].sz - ss[ss[n].fa].sz;
  };
  f(f, 0);
  print(rs);
}

int main() { Yorisou(); }