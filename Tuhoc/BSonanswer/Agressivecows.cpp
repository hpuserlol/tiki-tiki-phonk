#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

vector <int> p;
int c, n;
bool check(int x){
    int cnt = 1, last = p[0];
    for (int i = 1; i < n; i++){
      if (p[i] - last >= x){
        cnt++;
        last = p[i];
    }   
  }
  return cnt >= c;
}


int main() {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  int tt = 1;
 // cin >> tt;
  while (tt--) {
    cin >> n >> c;
    p.resize(n);
    for(int i = 0; i < n; i++) cin >> p[i];
    sort(p.begin(), p.end());
    int lo = 0, hi = p[n-1] - p[0];
    int ans = 0;
    while(lo <= hi){
      int mid = lo + (hi - lo) / 2;
      if(check(mid)) {ans = mid; lo = mid + 1;}
      else hi = mid - 1;
    }
    cout << ans;
  return 0;
 }
}