#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ge/basic/point.hpp"
#include "YRS/pr/golden_search.hpp"

using re = double;
using P = point<re>;

struct T {
  int N;
  vc<P> a;
  vc<re> t{0};
  
  void gen(Z &f) {
    a.resize(N);
    IN(a);
    re s = 0;
    FOR(i, 1, N) t.ep(s += (a[i] - a[i - 1]).length());
    f.insert(ed(f), all(t));
  }

  P operator[](re x) {
    if (x == 0) return a[0];
    if (x >= t.back()) return a.back();
    int i = lb(t, x);
    if (t[i] == x) return a[i];
    re d = x - t[i - 1];
    P s = a[i - 1], t = a[i];
    return s + (t - s).nor() * d;
  }
};

void Yorisou() {
  T v[3];
  FOR(i, 3) IN(v[i].N);
  vc<re> f;
  FOR(i, 3) v[i].gen(f);
  unique(f);
  int n = si(f);
  
  re s = 0;
  FOR(i, 1, n) {
    chmax(s, golden_search<re, 0>([&](re t) -> re {
      P a = v[0][t], b = v[1][t], c = v[2][t];
      return abs((a - b).det(a - c));
    }, f[i - 1], f[i], 40).fi);
  }
  print(s / 2);
}

int main() { Yorisou(); } 