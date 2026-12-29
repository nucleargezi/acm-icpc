#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  STR(s);
  for (char &c : s) c -= '0';
  int N = si(s);
  vc<PII> rs;
  vc<int> L(N), st;
  vc<vc<int>> g(N + 1);
  FOR(i, N) {
    if (st.empty() or s[st.back()] == s[i]) st.ep(i);
    else {
      int x = pop(st);
      L[x] = i, L[i] = x;
      if (st.empty()) g[N].ep(i);
      else g[st.back()].ep(i);
    }
  }
  if (si(st)) return print(-1);
  int sc = 1;
  Z f = [&](Z &f, int n) -> void {
    int x = L[n];
    rs.ep(sc, s[x] + 1);
    for (int t : g[x]) f(f, t);
    ++sc;
  };
  for (int x : g[N]) f(f, x);
  print(si(rs));
  for (var x : rs) print(x);
}

int main() { Yorisou(); }