#include <bits/stdc++.h>
using namespace std;

using ll = long long;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

vector <int> x;
int n, k;
bool check(ll t){
  int segment = 1;
  ll cur = 0;
  for(int i = 1; i <= n; i++){
    cur += x[i];
    if(cur > t){
      cur = x[i];
      segment++;
    }
  }
  return segment <= k;
}


#define TASK "TENBAI"

void solve() {
  cin >> n >> k;
  x.resize(n+1);
  ll sum = 0;
  for(int i = 1; i <= n; i++){
    cin >> x[i];
    sum += x[i];
  }
  ll lo = *max_element(x.begin(), x.end()), hi = sum;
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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }
    int tt = 1;
    // cin >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}