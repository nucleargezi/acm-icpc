// https://qoj.ac/contest/4844/problem/27781
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, Q);
  string s;
  IN(s), IN(s);
  vc<int> a(N);
  vc<ll> c(N);
  FOR(i, N) {
    IN(s), IN(s);
    INT(x);
    FOR(2) s.erase(s.find('/'), 1);
    a[i] = stoi(s);
    c[i] = x;
  }
  Z I = argsort(a);
  a = rearrange(a, I);
  c = pre_sum(rearrange(c, I));
  
  FOR(Q) {
    IN(s), IN(s);
    FOR(2) s.erase(s.find('/'), 1);
    int l = lb(a, stoi(s));
    IN(s);
    FOR(2) s.erase(s.find('/'), 1);
    int r = ub(a, stoi(s));
    print(c[r] - c[l]);
  }
}

int main() { Yorisou(); }