#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

using ll = long long;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("MIDGES.INP", "r", stdin);
    freopen("MIDGES.OUT", "w", stdout);

    int n;
    cin >> n;

    vector<ll> x(n);

    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    ll ans = 0;
    ll right = 0;

    int i = n - 1;
    while (i >= 0) {
        int j = i;
        while (j >= 0 && x[j] == x[i]) {
            j--;
        }

        ll cnt = i - j;
        ll pos = x[i] - right;
        if (pos <= 0) break;
        ans += cnt * pos;
        right += cnt;
        i = j;
    }
    cout << ans;
    return 0;
}