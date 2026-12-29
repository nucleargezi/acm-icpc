#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/sam.hpp"

using re = long double;

void Yorisou() {
  STR(s);
  int N = si(s);
  for (char &c : s) c -= 'a';
  reverse(all(s));
  sam ss(N);
  Z V = ss.slv(s).se;
  int n = si(V);  
  vc<char> vis(n);
  for (int x : ss.en) vis[x] = 1;
  vc<vc<int>> v(n);
  vc<re> dp(n), st;
  FOR_R(i, n) {
    int n = V[i];
    st.clear();
    for (int x : v[n]) {
      st.ep(1 / re(dp[x] + ss[x].sz - ss[n].sz));
    }
    if (vis[n]) {
      dp[n] = 0;
    } else {
      re s = 0;
      for (re x : st) s += x;
      dp[n] = 1 / s;
    }
    if (ss[n].fa != -1) v[ss[n].fa].ep(n);
  }
  print(dp[0]);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}