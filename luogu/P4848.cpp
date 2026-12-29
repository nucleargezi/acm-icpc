#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ds/wave/sswave_3d.hpp"

using P = array<int, 3>;

constexpr int B = 5000;

void Yorisou() {
  INT(N, Q);
  vc<P> a, b;
  vi c(B);
  sswave_3d<int> w({}, {});
  int ls = 0;
  Z read = [&] {
    INT(x);
    return x ^ ls;
  };
  FOR(Q) {
    INT(op);
    int x = read(), y = read();
    if (op == 1) {
      P p {read(), x, y};
      b.insert(bg(b) + lb(b, p), p);
      if (si(b) == B) {
        for (Z [v, x, y] : b) a.ep(P {x, y, v});
        b.clear(), sort(a);
        vi s(si(a)), t(si(a));
        FOR(i, si(a)) s[i] = a[i][1], t[i] = a[i][2];
        w = sswave_3d(s, t);
      }
      continue;
    }
    int X = read() + 1, Y = read() + 1, k = read();
    int l = lb(a, P {x}), r = lb(a, P {X});
    int n = w.count(l, r, y, Y), m = 0;
    for (Z [v, i, j] : b) {
      c[m + 1] = v;
      m += x <= i and i < X and y <= j and j < Y;
    }
    k = n + m - k + 1;
    if (k <= 0) {
      print("NAIVE!ORZzyz.");
      ls = 0;
      continue;
    }
    Z get = [&](int i) { return i ? w.kth(l, r, y, Y, i - 1) : 0; };
    Z ck = [&](int i) { return c[i] <= get(k - i + 1); };
    int j = bina<0>(ck, max(0, k - n), min(k, m) + 1);
    print(ls = max(c[j], get(k - j)));
  }
}

int main() { Yorisou(); }