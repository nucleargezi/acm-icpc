#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

struct dat {
  int pr, h, m, ok;
  Z operator<=>(const dat &) const = default;
};

using T = tuple<int, int, int, string>;

void Yorisou() {
  INT(p, N);
  map<string, vc<dat>> mp;
  vc<tuple<string, int, int, int, int>> dat(N);
  FOR(i, N) {
    STR(tm);
    char c;
    IN(c);
    c -= 'A';
    STR(ti, tp);
    int h = stoi(ti.substr(0, 1));
    int m = stoi(ti.substr(2));
    mp[tm].ep(c, h, m * 1000000 + i, tp == "OK");
    dat[i] = {tm, c, h, m, tp == "OK"};
  }
  vc<T> f;
  bool vis[26];
  int dir[26];
  for (Z &[s, v] : mp) {
    sort(v, [&](var a, var b) { return pair{a.h, a.m} < pair{b.h, b.m}; });
    fill(vis, vis + 26, 0);
    fill(dir, dir + 26, 0);
    int sm = 0, ac = 0, lst = 0;
    for (Z [p, h, m, ok] : v) {
      if (vis[p]) continue;
      int id = m % 1000000;
      m /= 1000000;
      if (ok) {
        vis[p] = 1;
        sm += dir[p] + h * 60 + m;
        ++ac;
        lst = id;
      } else {
        dir[p] += 20;
      }
    }
    f.ep(ac, -sm, -lst, s);
  }
  sort(f, greater());
  f.resize(13);
  Z gg = f[12];
  int id[12];
  PII tt[12];
  FOR(i, 12) {
    string s = get<3>(f[i]);
    int sm = 0, ac = 0, lst = 0;
    fill(vis, vis + 26, 0);
    fill(dir, dir + 26, 0);
    for (Z [p, h, m, ok] : mp[s]) {
      if (vis[p]) continue;
      int iid = m % 1000000;
      m /= 1000000;
      if (ok) {
        vis[p] = 1;
        sm += dir[p];
        sm += h * 60 + m;
        ++ac;
        lst = iid;
      } else {
        dir[p] += 20;
      }
      if (T{ac, -sm, -lst, s} > gg) {
        id[i] = lst;
        tt[i] = {h, m};
        break;
      }
    }
  }
  int I[12];
  iota(I, I + 12, 0);
  sort(I, I + 12, [&](int i, int k) { return id[i] < id[k]; });
  FOR(t, 12) {
    int i = I[t];
    Z [h, m] =tt[i];
    put(get<3>(f[i]), ' ', h, ":");
    if (m < 10) put(0, m);
    else put(m);
    print();
  }
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}