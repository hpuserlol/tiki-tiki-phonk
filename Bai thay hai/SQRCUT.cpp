
#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

#define TASK "SQRCUT"

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);

  if (fopen(TASK ".INP", "r")) {
    freopen(TASK ".INP", "r", stdin);
    freopen(TASK ".OUT", "w", stdout);
  }

  double h, w;
  cin >> h >> w;

  double a1 = min(h / 3.0, w);
  double a2 = min(w / 3.0, h);
  double a3 = min(h, w) / 2.0;

  double ans = max({a1, a2, a3});

  cout << fixed << setprecision(3) << ans;

  return 0;
}
