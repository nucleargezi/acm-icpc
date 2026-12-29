// https://qoj.ac/contest/4841/problem/27757
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/un/dsu.hpp"

void Yorisou() {
  vc<string> a;
  for (string s; getline(s);) if (si(s)) a.ep(s);
  vc<int> rs;
  while (si(a)) {
    vc<string> st;
    while (si(a.back()) > 1) st.ep(pop(a));
    int N = pop(a)[0] - 'A' + 1;
    dsu g(N);
    for (var s : st) {
      int f = s[0] - 'A', t = s[1] - 'A';
      g.merge(f, t);
    }
    rs.ep(g.c);
  }
  reverse(rs);
  for (int x : rs) print(x);
}

int main() { Yorisou(); }