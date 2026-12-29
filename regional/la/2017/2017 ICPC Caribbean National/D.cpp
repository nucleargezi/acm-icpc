// https://qoj.ac/contest/4852/problem/27870
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/pr/golden_search.hpp"

using re = ld;

re dis(re a, re b) { return sqrtl(a * a + b * b); }

void Yorisou() {
  INT(N);
  VEC(PII, a, N);
  print(golden_search<re>([&](re p) -> re {
    re r = 0;
    for (var [x, h] : a) {
      for (re e : {x - 0.5l, x + 0.5l}) {
        chmax(r, dis(e - p, h));
      }
    }
    return r;
  }, -1e9, 1e9, 100).fi);
}

int main() { Yorisou(); }