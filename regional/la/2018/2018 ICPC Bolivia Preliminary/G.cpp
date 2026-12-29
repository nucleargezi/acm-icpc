#include "YRS/all.hpp"
#include "YRS/string/sam.hpp"

void Yorisou() {
  cin.tie(0)->sync_with_stdio(0);
  int to[26];
  for (string s, t; cin >> s >> t;) {
    FOR(i, 26) to[t[i] - 'a'] = i;
    for (char &c : s) c = to[c - 'a'];
    sam ss;
    Z [c, v] = ss.slv(s);
    INT(Q);
    FOR(Q) {
      LL(K);
      --K;
      Z rs = ss.kth_substr(K, c, v, 0);
      if (rs.empty()) print("*"), print(0);
      else {
        string s;
        for (int x : rs) s += x;
        int co = ss.count(s, c);
        for (Z &x : s) x = t[x];
        print(s), print(co);
      }
    }
  }
}

int main() { Yorisou(); }