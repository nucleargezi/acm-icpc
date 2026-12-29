#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

void Yorisou() {
  INT(N, K);
  vc<int> a(N);
  for (int &x : a) IN(x), --x;
  vc<int> f(a);
  unique(f);
  FOR(i, min(K, N + 1)) if (not binary_search(all(f), i)) return print(N - 1);
  vc<char> vis(K);
  int cut = 0;
  for (int l = 0, r = 0; l < N; l = r) {
    int c = 0;
    while (r < N) {
      int x = a[r];
      if (not vis[x] and (++c) == K) break;
      ++r, vis[x] = 1;
    }
    fill(all(vis), 0);
    ++cut;
  }
  print(N - cut);
}

int main() { Yorisou(); }