// https://qoj.ac/contest/4851/problem/27863
#include "YRS/all.hpp"
#include "YRS/gg/dag_path_cover.hpp"

void Yorisou() {
  for (int N, M; cin >> N >> M;) {
    vc<vc<int>> g(N);
    FOR(M) {
      INT(a, b);
      --a, --b;
      g[a].ep(b);
    }
    print(si(dag_path_cover_paths(g)));
  }
}

int main() { Yorisou(); }