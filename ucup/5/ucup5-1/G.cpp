#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

TE void ntt(vc<T> &a) {
  int N = si(a);
  FOR(i, 1, N, i) FOR(k, 0, N, i << 1) FOR(j, k, k + i) {
    T x = a[j], y = a[i + j];
    a[j] = x + y, a[i + j] = x - y;
  }
}

TE vc<T> xor_conv(vc<T> a, vc<T> b) {
  int N = si(a);
  ntt(a), ntt(b);
  FOR(i, N) a[i] *= b[i];
  ntt(a);
  FOR(i, N) a[i] /= N;
  FOR(i, N) a[i] = not not a[i];
  return a;
}

void Yorisou() {
  INT(K, N);
  VEC(int, a, N);
  vc<vc<int>> v(K, vc<int>(1 << K));
  vc<int> c(1 << K);
  for (int x : a) {
    if (x != 0) v[topbit(x)][x] = 1;
    ++c[x];
  }
  FOR_R(i, K) if (SUM<int>(v[i]) == 0) v.erase(bg(v) + i);
  if (v.empty()) return print(a);

  int sz = si(v);
  vc<int> tb(sz);
  FOR(i, sz) FOR(k, 1 << K) if (v[i][k]) tb[i] = topbit(k);
  FOR(i, 1, sz) v[i] = xor_conv(v[i - 1], v[i]);
  
  int p = 0;
  FOR_R(i, 1 << K) if (v[sz - 1][i]) p = i;
  vc<vc<int>> g(sz);
  FOR_R(i, sz) {
    if (i) {
      FOR(k, 1 << K) if (v[i - 1][k]) {
        if (tb[i] == topbit(p ^ k) and c[p ^ k]) {
          g[i].ep(p ^ k);
          --c[p ^ k];
          p = k;
          break;
        }
      }
    } else {
      g[0].ep(p), --c[p];
    }
  }

  FOR(i, 1, 1 << K) if (c[i]) {
    int k = 0;
    while (tb[k] != topbit(i)) ++k;
    FOR(c[i]) g[k].ep(i);
  }
  vc<int> rs;
  FOR(c[0]) rs.ep(0);
  FOR(i, sz) rs.insert(ed(rs), all(g[i]));
  print(rs);
}

int main() { Yorisou(); }