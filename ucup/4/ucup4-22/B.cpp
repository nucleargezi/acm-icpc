#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"
#include "YRS/string/SA/string_cmp.hpp"

void Yorisou() {
  INT(N, M);
  VEC(string, s, N);
  vc<string> bs(N);
  string rs = s[0];
  vc<int> id(M);
  FOR_R(i, N) {
    if (i == N - 1) {
      bs[i] = s[i];
      continue;
    }
    str_cmp sa(s[i] + bs[i + 1]);
    vc<PII> best{{M, M + M}}, go;
    if (i) {
      fill(all(id), -1);
      for (int x : sa.sa.sa) if (x < M) {
        int sz = M - x;
        FOR_R(i, sz) {
          if (id[i] == -1) id[i] = x;
          else break;
        }
      }
      FOR(i, M) {
        int ii = id[i];
        go.clear();
        go.ep(ii, ii + i + 1);
        if (i + 1 != M) go.ep(M, M + M - i - 1);
        if (sa.cmp_list(best, go) == 1) best = go;
      }
      string tmp;
      for (var [l, r] : best) {
        if (l < M) FOR(k, l, r) tmp += s[i][k];
        else FOR(k, l - M, r - M) tmp += bs[i + 1][k];
      }
      chmin(rs, tmp);
      best = {{M, M + M}}, go = {};
    } else {
      FOR(k, M + 1) {
        int j = M - k;
        chmin(rs, s[i].substr(M - k) + bs[i + 1].substr(0, j));
      }
    }
    FOR(i, 1, M + 1) {
      go.clear();
      go.ep(0, i);
      if (M - i) go.ep(M, M + M - i);
      if (sa.cmp_list(best, go) == 1) best = go;
    }
    for (var [l, r] : best) {
      if (l < M) FOR(k, l, r) bs[i] += s[i][k];
      else FOR(k, l - M, r - M) bs[i] += bs[i + 1][k];
    }
  }
  print(rs);
}

int main() { Yorisou(); }