#include <bits/stdc++.h>

using namespace std;
using ll = long long;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

int n;
ll t;
vector <int> a;

bool check(ll x){
  ll cnt = 0;
  for(int i = 1; i <= n; i++){
    cnt += x / a[i];
    if(cnt >= t) return true;
  }
  return false;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int tt = 1;
  while (tt--) {
    cin >> n >> t;
    a.resize(n+1);
    for(int i = 1; i <= n; i++) cin >> a[i];
    ll lo = 1;
    ll hi = t * *min_element(a.begin() + 1, a.end());
    ll ans = 0;
    while(lo <= hi){
      ll mid = lo + (hi - lo) / 2;
      if(check(mid)){
        hi = mid - 1;
        ans = mid;
      }
      else lo = mid + 1;
    }
    cout << ans;
  }
  return 0;
}