#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);

  int tt = 1;
//   cin >> tt;
  while (tt--) {
    priority_queue <int, vector<int>, greater<int>> pq;
    int x, n;
    cin >> x >> n;
    for(int i = 1; i <= n; i++){
      int k;
      cin >> k;
      pq.push(k);
    }
    long long ans = 0;
    while(pq.size() > 1){
      long long first = pq.top();
      pq.pop();
      long long second = pq.top();
      pq.pop();
      long long tot = first + second;
      pq.push(tot);
      ans += tot;
    }
    cout << ans;
  }
  return 0;
}