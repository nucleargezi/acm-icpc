// https://qoj.ac/contest/4549/problem/25767
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

constexpr ll C = 360'000'000'000ll;

void Yorisou() {
  for (int N; IN(N), N;) [&]() -> void {
    Z ge = [&](int N) {
      vc<ll> a(N);
      ll t = 0;
      for (Z &x : a) {
        STR(s);
        s.erase(s.find('.'), 1);
        t += C / 2 - stoll(s);
        x = t;
      }
      return a;
    };
    Z a = ge(N);
    INT(M);
    Z b = ge(M);
    map<ll, int> mp;
    for (ll x : a) for (ll y : b) ++mp[bmod(x - y, C)];
    set<int> se{N + M + 2};
    for (var [a, b] : mp) se.eb(N + M + 2 - b);
    print(se);
  }();
}

int main() { Yorisou(); }