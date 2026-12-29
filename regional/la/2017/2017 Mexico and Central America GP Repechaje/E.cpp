// https://qoj.ac/contest/4841/problem/27752
#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

string to(string s) {
  for (char &c : s) if (c <= 'Z') c += 'a' - 'A';
  return s;
}

void Yorisou() {
  for (string s; getline(s) and s != ".";) {
    vc<string> a;
    stringstream cin(s);
    for (string t; cin >> t;) pop(t), a.ep(t);
    vc<int> p;
    vc<string> st;
    FOR(i, si(a)) if (isalpha(a[i][0])) p.ep(i), st.ep(a[i]);
    sort(st, [&](string a, string b) {
      return to(a) < to(b);
    });
    FOR(i, si(p)) a[p[i]] = st[i];
    
    vc<int> nst;
    p.clear();
    FOR(i, si(a)) if (not isalpha(a[i][0])) p.ep(i), nst.ep(stoi(a[i]));
    sort(nst);
    FOR(i, si(p)) a[p[i]] = to_string(nst[i]);
    FOR(i, si(a) - 1) a[i] += ',';
    a.back() += '.';
    print(a);
  }
}

int main() { Yorisou(); }