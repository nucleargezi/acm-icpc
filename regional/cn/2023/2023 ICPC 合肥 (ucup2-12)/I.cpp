#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

char to(char c) {
  if (c <= 'z' and c >= 'a') return c - 'a';
  return c - 'A' + 26;
}

char ot(char c) {
  if (c < 26) return c + 'a';
  return c + 'A' - 26;
}

constexpr ull P = (1ull << 61) - 1;

ull hsh(const vc<PII> &f) {
  ull s = 0;
  for (var [x, y] : f) {
    s = (u128(131) * s + x) % P;
    s = (u128(131) * s + y) % P;
  }
  return s;
}
ull hsh(const vc<ull> &f) {
  ull s = 0;
  for (ull x : f) s = (u128(131) * s + x) % P;
  return s;
}

void Yorisou() {
  INT(N);
  VEC(string, s, N * N);
  for (Z &s : s) for (char &c : s) c = to(c);
  vc<string> t(N * N);
  FOR(i, N) FOR(k, N) {
    int x = i * k;
    string w;
    while (x) w += x % N, x /= N;
    reverse(w);
    if (w.empty()) w += char(0);
    t[i * N + k] = w;
  }

  Z soin = [&](vc<string> s) -> vc<int> {
    vc<int> c(N), in(N);
    vc<vc<int>> g(N);
    vc<pair<PII, ull>> ch(N);
    for (var s : s) {
      for (int x : s) ++c[x];
      if (si(s) == 2) {
        int a = s[0], b = s[1];
        g[a].ep(b), g[b].ep(a);
        ++in[a], ++in[b];
      }
    }

    vc<PII> f;
    vc<ull> hs(N);
    FOR(n, N) {
      f.clear();
      for (int x : g[n]) f.ep(c[x], in[x]);
      sort(f);
      f.ep(c[n], in[n]);
      hs[n] = hsh(f);
    }
    vc<ull> buf;
    FOR(n, N) {
      buf.clear();
      for (int x : g[n]) buf.ep(hs[x]);
      sort(buf);
      ch[n].se = hsh(buf);
      ch[n].fi = {c[n], in[n]};
    }

    vc<int> I(N);
    iota(all(I), 0);
    sort(I, [&](int i, int k) { return ch[i] < ch[k]; });
    return I;
  };

  Z ls = soin(s), rs = soin(t);
  string ans(N, '0');
  FOR(i, N) ans[rs[i]] = ot(ls[i]);
  print(ans);
}

int main() {
  INT(T);
  FOR(T) Yorisou();
}