#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/mod/mint.hpp"
#include "YRS/string/kmp.hpp"
#include "YRS/string/min_str.hpp"
#include "YRS/pr/lpf_table.hpp"
#include "YRS/pr/factors.hpp"
#include "YRS/ds/heap/erase_heap.hpp"

using T = M99;

const Z lpf = lpf_table(1'000'000);

int f(var s) {
  int n = si(s), k = n - get_next(s).fi[n];
  return n % k ? n : k;
}

void Yorisou() {
  INT(N);
  map<string, pair<int, vc<int>>> mp;
  map<int, max_erase_heap<int>> fac;
  T rs = 1;
  Z upd = [&](int x, int w) {
    for (var [e, p] : factor(x, lpf)) {
      Z &se = fac[e];
      int a = se.empty() ? 0 : se.top();
      if (w == 1) se.eb(p);
      else se.pop(p);
      int b = se.empty() ? 0 : se.top();
      rs *= T(e).pow(b - a);
    }
  };
  vc<T> ans;
  FOR(N) {
    STR(s);
    int k = min_str(s);
    rotate(bg(s), bg(s) + k, ed(s));
    Z &[d, a] = mp[s];
    if (a.empty()) a.resize(f(s)), d = 1;
    ++a[k % si(a)];
    int p = f(a);
    if (p != d) upd(d, -1), upd(d = p, 1);
    ans.ep(rs);
  }
  print(ans);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}