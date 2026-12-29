#include "YRS/all.hpp"
#include "YRS/mod/barrett.hpp"

using T = vc<int>;

const barrett M(26);

T re() {
  STR(s);
  int n = si(s);
  T a(n);
  FOR(i, n) a[i] = s[i] - 'a';
  return a;
}

string to(const T &a) {
  string s;
  for (int x : a) s += char(x + 'a');
  return s;
}

T tr(const T &a, int k) {
  int n = si(a);
  T rs(n);
  FOR(i, n) rs[i] = M(a[i] + k);
  FOR(i, 1, n) rs[i] = M(rs[i] + rs[i - 1]);
  return rs;
}

void Sakurakouji() {
  INT(N, K);
  vc<T> a(N);
  FOR(i, N) a[i] = re();
  bool vis[26]{};
  FOR(i, N) vis[a[i][0]] = 1;
  int p = 0, s = 0;
  while (vis[p]) ++p;
  FOR(i, 26) s += vis[i];
  if (s == 1) {
    FOR(i, N) print(to(tr(a[i], 1)));
  } else {
    FOR(i, N) {
      int x = a[i][0];
      print(to(tr(a[i], p - x + 26)));
    }
  }
}

void Luna() {
  INT(N, K);
  vc<T> a(N << 1);
  int c[26]{};
  FOR(i, N << 1) a[i] = re(), ++c[a[i][0]];
  if (count(c, c + 26, N) == 2) {
    int p = 0;
    FOR(i, 26) if (c[i] == N and c[M(i + 1)] == N) p = i;
    FOR(i, N << 1) if (a[i][0] == p) print(to(a[i]));
  } else {
    int p = find(c, c + 26, N) - c;
    FOR(i, N << 1) {
      int x = a[i][0];
      if (x == p) continue;
      print(to(a[i]));
    }
  }
}

void Yorisou() {
  STR(s);
  INT(T);
  FOR(T) s[0] == 'E' ? Sakurakouji() : Luna();
}

int main() { Yorisou(); }