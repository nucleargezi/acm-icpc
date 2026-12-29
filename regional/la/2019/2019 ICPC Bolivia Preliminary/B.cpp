// https://qoj.ac/contest/4848/problem/27825
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/barrett.hpp"
#include "YRS/ds/bit/sbit.hpp"
#include "YRS/ds/basic/hashmap.hpp"

constexpr ull P = 4300000013;
const barrett_64 M(P);

struct binom {
  vc<ull> fa, in;
  binom(int n = 1'000'001) : fa(n, 1), in(fa) {
    FOR(i, 1, n) fa[i] = M.ml(fa[i - 1], i);
    FOR(i, 2, n) in[i] = M.ml(P - P / i, in[P % i]);
  }
  ull fac(int n) { return fa[n]; }
  ull inv(int n) { return in[n]; }
} C;

struct mperm {
  map<int, int> mp;
  int n = 0;
  ull s = 1;
  mperm(int N = 0) {}
  void add(ull c) { s = M.ml(s, C.inv(++mp[c])), ++n; }
  void del(ull c) {
    if (c) s = M.ml(s, mp[c]--), --n;
  }
  ull prod() const { return M.ml(C.fac(n), s); }
};

void Yorisou() {
  INT(N, Q);
  sbit<ll> bit(N);
  vl a(N);
  mperm f(Q);
  FOR(Q) {
    CH(op);
    if (op == 'U') {
      INT(i, x);
      --i;
      f.del(a[i]);
      f.add(a[i] += x);
      bit.add(i, x);
    } else if (op == 'Q') {
      INT(l, r);
      --l;
      print(bit.prod(l, r));
    } else {
      print(f.prod());
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}