#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

using P = PLL;
using cp = const P &;
#define x fi
#define y se

P sb(cp a, cp b) { return {a.x - b.x, a.y - b.y}; }

ll det(cp a, cp b) { return a.x * b.y - a.y * b.x; }

int ccw(cp a, cp b, cp c) {
  ll x = det(sb(b, a), sb(c, a));
  return x > 0 ? 1 : x < 0 ? -1 : 0;
}

void Yorisou() {
  INT(N, M, w, h);
  VEC(P, a, N);
  VEC(P, b, M);
  if (a[0].y < b[0].y) return impossible();
  int l = 0, r = 0;
  for (int i = 0, k = 0, x = 0; x != w; ) {
    while (i < N and a[i].x <= x) ++i;
    while (k < M and b[k].x <= x) ++k;
    while (x == a[i - 1].x and r > a[i - 1].y) r -= 2;
    while (x == b[k - 1].x and l < b[k - 1].y) l += 2;
    ++x, ++r, --l;
    P ls = a[i - 1], rs = a[i];
    if (ls.x == rs.x) {
      while (r > min(ls.y, rs.y)) r -= 2;
    } else while (ccw(ls, {x, r}, rs) <= 0) r -= 2;
    ls = b[k - 1], rs = b[k];
    if (ls.x == rs.x) {
      while (l < max(ls.y, rs.y)) l += 2;
    } else while (ccw(ls, {x, l}, rs) >= 0) l += 2;
    if (r < l) return impossible();
  }
  print(l, r);
}

int main() { Yorisou(); }