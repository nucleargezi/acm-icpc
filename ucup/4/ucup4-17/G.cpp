#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/ttr/ddp_re.hpp"

struct MX {
  static constexpr int in = 114514191;
  struct X { int d, r, g; };
  struct Y { int r, g, s; };
  using V = char;

  static Y ey() { return {in, in, in}; }

  static Y rak(Y a, Y b) {
    return {min(a.r, b.r), min(a.g, b.g),
        min({a.s, b.s, a.r + b.g, a.g + b.r})};
  }

  static X com(X a, X b) {
    return {a.d + b.d, min(a.r, a.d + b.r), min(a.g, a.d + b.g)};
  }

  static X vtx(Y y, V c) {
    return {0, min(y.r, c == 'R' ? 0 : in), min(y.g, c == 'G' ? 0 : in)};
  }

  static X edg() { return {1, in, in}; }

  static Y to_y(X x) { return {x.r, x.g, in}; }

  static int ans(Y y, V c) {
    return min({y.s, c == 'R' ? y.g : in, c == 'G' ? y.r : in});
  }
};

void Yorisou() {
  INT(N, Q);
  vc<vc<int>> g(N);
  FOR(N - 1) {
    INT(a, b);
    --a, --b;
    g[a].ep(b), g[b].ep(a);
  }
  STR(s);
  hld<int> v(g);
  ddp_re<int, MX> dp(v, {all(s)});

  FOR(Q) {
    INT(op, i);
    --i;
    if (op == 1) {
      CH(c);
      dp.set(i, c);
    } else {
      int x = dp.prod(i);
      print(x >= N ? -1 : x);
    }
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}
