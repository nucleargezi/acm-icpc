#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/bass_cnt.hpp"
#include "YRS/al/m/add.hpp"

void Yorisou() {
  INT(N, Q);
  STR(s, t);
  VEC(ull, w, N);
  VEC(PII, q, Q);
  Z cs = s, ct = t;
  for (char &c : s) c -= 'a';
  for (char &c : t) c -= 'a';
  s += t;
  for (Z &[l, r] : q) --l, l += N, r += N;
  vc<PII> ad(N);
  FOR(i, N) ad[i] = {0, i + 1};
  bass bs(s);
  Z ps = bs.locate(ad), qs = bs.locate(q);
  for (Z s : bass_cnt<Add<ull>>(bs, ps, w, qs)) print(s);
}

int main() { Yorisou(); }