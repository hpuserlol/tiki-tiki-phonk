
#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

#define TASK "CHECKRECT"

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);

  if (fopen(TASK ".INP", "r")) {
    freopen(TASK ".INP", "r", stdin);
    freopen(TASK ".OUT", "w", stdout);
  }

  long long x[4], y[4];

  for (int i = 0; i < 4; ++i)
    cin >> x[i] >> y[i];

  long long xmin = *min_element(x, x + 4);
  long long xmax = *max_element(x, x + 4);
  long long ymin = *min_element(y, y + 4);
  long long ymax = *max_element(y, y + 4);

  long long a = xmax - xmin;
  long long b = ymax - ymin;

  int cntx = 0, cnty = 0;

  for (int i = 0; i < 4; ++i) {
    if (x[i] == xmin || x[i] == xmax)
      ++cntx;
    if (y[i] == ymin || y[i] == ymax)
      ++cnty;
  }

  if (a == b && a > 0 && cntx == 4 && cnty == 4)
    cout << a * b;
  else
    cout << -1;

  return 0;
}
