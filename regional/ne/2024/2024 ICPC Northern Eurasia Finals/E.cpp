#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/IO/yn.hpp"

pair<bool, ll> evl(string s) {
  string a;
  vc<string> st;
  for (char c : s) {
    if (c == '+' or c == '-') {
      if (a.empty()) return {};
      st.ep(a);
      st.ep(string() + c);
      a = "";
    } else a += c;
  }
  if (si(a)) st.ep(a);
  if (not(si(st) & 1)) return {};
  FOR(i, si(st)) {
    if (i & 1) {
      if (st[i] != "+" and st[i] != "-") return {};
    } else {
      if (st[i] == "+" or st[i] == "-") return {};
      string n = st[i];
      if (si(n) > 10 or (n[0] == '0' and si(n) > 1)) return {};
    }
  }
  ll rs = stoll(st[0]);
  FOR(i, 1, si(st), 2) {
    ll n = stoll(st[i + 1]);
    if (st[i] == "+") rs += n;
    else rs -= n;
  }
  return {1, rs};
}

bool ck(string s) {
  Z p = s.find("=");
  if (p == string::npos) return 0;
  string ls = s.substr(0, p), rs = s.substr(p + 1);
  Z [okl, a] = evl(ls);
  Z [okr, b] = evl(rs);
  return okl and okr and a == b;
}

void Yorisou() {
  STR(s);
  if (ck(s)) return print("Correct");
  FOR(i, si(s)) if (isdigit(s[i])) {
    string g = s;
    g.erase(i, 1);
    FOR(k, si(g)) {
      string t = g;
      t.insert(bg(t) + k, s[i]);
      if (ck(t)) return print(t);
    }
    string t = g;
    t += s[i];
    if (ck(t)) return print(t);
  }
  Impossible();
}

int main() { Yorisou(); }