#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

int n;
long long k;
vector <int> a;

bool check (long long x){
  long long cnt = 0;
  for (int i = 0; i < n; i++) {cnt += a[i] / x; if (cnt >= k) return true;}
  return false;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  int tt = 1;
  //cin >> tt;
  while (tt--) {
    cin >> n >> k;
    a.resize(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    int lo = 1;
    int hi = *max_element(a.begin(), a.end());
    long long ans = 0;
    while (lo <= hi){
      int mid = lo + (hi - lo) / 2;
      if (check(mid)) {ans = mid; lo = mid + 1;}
      else hi = mid - 1;
    }
    cout << ans;
  }
  return 0;
}