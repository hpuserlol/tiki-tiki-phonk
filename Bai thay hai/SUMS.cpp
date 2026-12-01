
#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

#define TASK "SUMS"

void solve() {
  long long n;
  cin >> n;

  long long kmax = (sqrt(1.0 + 8.0 * n) - 1) / 2;
  for (long long k = 2; k <= kmax; ++k) {
    long long t = 2 * n - k * (k - 1);

    if (t > 0 && t % (2 * k) == 0) {
      long long a = t / (2 * k);

      cout << n << " = ";
      for (long long i = 0; i < k; ++i) {
        if (i > 0) cout << " + ";
        cout << a + i;
      }
      cout << '\n';
      return;
    }
  }
  cout << "IMPOSSIBLE\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);

  if (fopen(TASK ".INP", "r")) {
    freopen(TASK ".INP", "r", stdin);
    freopen(TASK ".OUT", "w", stdout);
  }
  int tt;
  cin >> tt;
  while (tt--) {
    solve();
  }
  return 0;
}
