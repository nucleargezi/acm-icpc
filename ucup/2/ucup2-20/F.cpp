#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct X {
  ll a = 0, b = 0;
  bool eps = 0;
  Z operator<=>(const X &) const = default;
  X &operator+=(const X &p) { return chmax(*this, p), *this; }
  X &operator*=(const X &p) { return a += p.a, b += p.b, eps |= p.eps, *this; }
  X &operator^=(int x) { return a *= x, b *= x, *this; }
  PLL f() const { return {a, b + eps}; }
  X log() {
    if (a) return {0, 1, 0};
    return {0, 0, !!b or eps};
  }
};

void Yorisou() {
  STR(s);
  s = "(" + s + ")";
  int i = 0;
  Z f = [&](Z &f, bool lg = 0) -> X {
    ++i;
    vc<char> op;
    vc<X> v;
    for (;;) {
      if (s[i] == '(') {
        v.ep(f(f, 0));
      } else if (s[i] == 'l') {
        i += 3;
        v.ep(f(f, 1));
      } else if (s[i] == '^') {
        int x = 0;
        while (i + 1 < si(s) and isdigit(s[i + 1])) x = x * 10 + s[++i] - '0';
        v.back() ^= x;
        ++i;
      } else if (s[i] == '+') {
        while (si(op) and op.back() == '*') {
          pop(op);
          Z rs = pop(v), ls = pop(v);
          ls *= rs, v.ep(ls);
        }
        op.ep('+');
        ++i;
      } else if (s[i] == '*') {
        op.ep('*');
        ++i;
      } else if (s[i] == 'N') {
        v.ep(1, 0, 0);
        ++i;
      } else if (s[i] == ')') {
        X s = pop(v);
        FOR_R(i, si(v)) {
          if (op[i] == '+') s += v[i];
          else s *= v[i];
        }
        ++i;
        return lg ? s.log() : s;
      }
    }
  };
  print(f(f).f());
}

int main() { Yorisou(); }