#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/al/m/max.hpp"
#include "YRS/ds/avl/avl_mono.hpp"

struct AVL : avl_mono<Max<int>> {
  pair<np, np> sk(np p, int x) {
    if (not p or p->s < x) return {p, 0};
    if (not p->l) return {0, p};
    Z [a, b] = ps(p);
    if (a->s < x) {
      Z [c, d] = sk(b, x);
      return {me(a, c), d};
    }
    Z [c, d] = sk(a, x);
    return {c, me(d, b)};
  }
};

using np = AVL::np;

void Yorisou() {
  INT(N, M, Q);
  AVL ds;
  vc<np> t(N);
  vc<T3<int>> es;
  int n = 0;
  FOR(Q) {
    INT(op);
    if (op == 1) {
      INT(a, b);
      --a;
      es.ep(b, a, n);
    } else {
      INT(a);
      --a;
      t[a] = ds.me(t[a], ds.newnode(n++));
    }
  }
  sort(es);
  for (Z [b, a, x] : es) {
    Z [p, q] = ds.sk(t[a], x);
    Z [r, s] = ds.sk(t[a + 1], x);
    t[a] = ds.me(p, s), t[a + 1] = ds.me(r, q);
  }
  vc<int> rs(n);
  FOR(i, N) for (int k : ds.get_all(t[i])) rs[k] = i + 1;
  for (int x : rs) print(x);
}

int main() { Yorisou(); }