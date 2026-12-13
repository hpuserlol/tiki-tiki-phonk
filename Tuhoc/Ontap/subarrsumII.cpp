#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int tt = 1;
  // cin >> tt;
  while (tt--) {
    int n, x;
    cin >> n >> x;
    vector <int> a;
    map <long long,int> cnt;
    a.resize(n+1);
    for(int i = 1; i <= n; i++){
      cin >> a[i];
    }
      cnt[0] = 1;
      long long sum = 0, ans = 0;
      for(int i = 1; i <= n; i++){
        sum += a[i];
        ans += cnt[sum - x];
        cnt[sum]++;
      }
    cout << ans;
  }
  return 0;
}