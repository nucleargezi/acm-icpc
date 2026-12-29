#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam.hpp"
#include "YRS/string/manacher.hpp"

void Yorisou() {
  STR(s);
  for (char &c : s) c -= 'a';
  sam ss;
  Z [sz, V] = ss.slv(s);

  vc<ll> f(si(ss));
  for (int n : V) if (n) {
    int p = ss[n].fa;
    f[n] = f[p] + 1ll * sz[n] * (ss[n].sz - ss[p].sz);
  }
  
  ll rs = 0;
  int n = 0, le = 0;
  reverse(s);
  for (int x : s) {
    ss.go(n, le, x);
    if (n) {
      int p = ss[n].fa;
      rs += f[p] + 1ll * sz[n] * (le - ss[p].sz);
    }
  }
  for (int x : manacher_len(s)) rs += (x + 1) / 2;
  print(rs / 2);
}

int main() { Yorisou(); }