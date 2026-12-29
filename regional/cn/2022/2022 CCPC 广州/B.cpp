#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/chtholly/chtholly_fset.hpp"
#include "YRS/ds/range/rec_sum_rec_add.hpp"

void Yorisou() {
  INT(N, Q);
  VEC(int, a, N);
  for (int &x : a) --x;
  chtholly_fset<PII> se(N, {-1, 0});
  FOR(i, N) se.set(i, i + 1, {a[i], 0});

  vc<int> I;
  vc<T4<int>> q;
  vc<T5<int>> ad;
  I.reserve(Q);
  q.reserve(Q);
  ad.reserve(Q);
  FOR(i, Q) {
    INT(op, l, r, x);
    --l;
    if (op == 1) {
      --x;
      se(l, r, [&](int l, int r, PII c) {
        var [x, t] = c;
        if (t < i) {
          q.ep(l, r, 0, i), I.ep(x);
          if (0 < t) q.ep(l, r, 0, t), I.ep(-x - 1);
        }
      });
      se.set(l, r, {x, i});
    } else {
      ad.ep(l, r, i, Q, x);
    }
  }
  se([&](int l, int r, PII c) {
    var [x, t] = c;
    q.ep(l, r, 0, Q), I.ep(x);
    if (0 < t) q.ep(l, r, 0, t), I.ep(-x - 1);
  });

  vc<ull> rs(N);
  for (int i = 0; ull x : rec_sum_rec_add<ull>(ad, q)) {
    int id = I[i++];
    if (id < 0) rs[-(id + 1)] -= x;
    else rs[id] += x;
  }
  print(rs);
}

int main() { Yorisou(); }