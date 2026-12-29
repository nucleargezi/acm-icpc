#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"

using T = M99;

TP<int sig = 26> struct pam {
  struct node {
    int lk, sz;
  };
  vc<node> a;
  vc<array<int, sig>> to;
  vc<int> pa;
  void init(int N = 0) { a = {{1, 0}, {1, -1}}, to.assign(2, {}), pa.clear(); }

  vc<int> cnt() {
    vc<int> c(si(a));
    for (int p : pa) ++c[p];
    FOR_R(i, 2, si(a)) c[a[i].lk] += c[i];
    return c;
  }
  
  T slv(var s) {
    T rs;
    int N = si(s), p = 0;
    init(N);
    vc<int> cc;
    FOR(i, N) {
      if (i == N / 2) {
        Z c = cnt();
        cc.resize(si(c));
        FOR(i, 2, si(a)) cc[i] -= c[i];
      }
      int x = s[i];
      Z f = [&](int p) {
        while (i <= a[p].sz or s[i - a[p].sz - 1] != x) p = a[p].lk;
        return p;
      };
      p = f(p);
      int q = to[p][x];
      if (not q) {
        int k = to[f(a[p].lk)][x];
        to[p][x] = q = si(a), a.ep(k, a[p].sz + 2), to.ep();
      }
      pa.ep(p = q);
    }
    Z c = cnt();
    cc.resize(si(c));
    FOR(i, 2, si(c)) cc[i] += c[i];
    FOR(i, 2, si(a)) if (a[i].sz <= N / 2) rs += T(cc[i]) * cc[i] * a[i].sz;
    return rs;
  }
};

void Yorisou() {
  INT(N);
  STR(s);
  for (char &c : s) c -= '0';
  s += s;
  print(pam<10>{}.slv(s));
}

int main() { Yorisou(); }