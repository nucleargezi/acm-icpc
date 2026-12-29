#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/hs.hpp"

void Yorisou() {
  INT(N, K);
  STR(s, t);
  for (char &c : s) c -= '0';
  for (char &c : t) c -= '0';
  s += s, t += t;
  hash_t f(s), g(t);
  for (char &c : s) c ^= 1;
  hash_t h(s);
  
  vc<ull> a(N);
  FOR(i, N) a[i] = g(i, i + N).se;
  sort(a);

  ll rs = 0;
  FOR(i, N) {
    ull x = hash_t::merge(h(i, i + K), f(i + K, i + N)).se;
    rs += ub(a, x) - lb(a, x);
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}