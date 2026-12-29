// https://qoj.ac/contest/4843/problem/27777
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N);
  vc<int> pr(N);
  for (int &s : pr) {
    INT(n);
    FOR(n) {
      INT(x);
      s |= 1 << x;
    }
  }
  vc<vc<int>> se;
  vc<int> st;
  Z f = [&](Z &f, int n, int s) -> void {
    st.ep(n);
    if (s == (1 << N) - 1) return se.ep(st), pop(st), void();
    FOR(k, N) if ((~s >> k & 1) and (pr[k] & s) == pr[k]) {
      f(f, k, 1 << k | s);
    }
    pop(st);
  };
  FOR(i, N) if (not pr[i]) f(f, i, 1 << i);
  sort(se);
  for (var s : se) print(s);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}