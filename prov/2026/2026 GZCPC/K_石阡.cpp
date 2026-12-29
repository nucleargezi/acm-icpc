#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/manacher.hpp"
#include "YRS/ds/st/st_range_prod.hpp"
#include "YRS/al/m/or.hpp"

void Yorisou() {
  INT(N);
  STR(s);
  for (char &c : s) c -= 'a';
  st_range_prod_t<Or<int>> st(N, [&](int i) { return 1 << s[i]; });
  ll rs = 0;
  for (Z [l, r] : manacher(s)) {
    int sz = r - l, pl, pr;
    if ((r - l) & 1) pl = (r + l) / 2 + 1, pr = pl - 1;
    else pl = pr = (r + l) / 2;
    rs += bina([&](int d) -> bool {
      if (pl - d < l or pr + d > r) return 0;
      return pc(st.prod(pl - d, pr + d)) <= 2;
    }, 1, sz);
  }
  print(rs);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}