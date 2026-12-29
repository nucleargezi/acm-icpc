#include "YRS/all.hpp"
#include "YRS/IO/fio.hpp"

bool vis[2'001];

void Yorisou() {
  for (int x : {5, 7, 13, 17, 19, 31, 61, 89, 107, 127, 521, 607, 1279}) vis[x] = 1;
  for (int a, b; cin >> a >> b;) {
    a += b;
    print(format("2^{}-1 {} prime", a, vis[a] ? "is" : "not"));
  }
}

int main() { Yorisou(); }