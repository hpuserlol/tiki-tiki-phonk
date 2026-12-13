#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "C:/Users/nsgdn/OneDrive/Desktop/DOITUYEN-CP/algo/debug.h"
#else
#define debug(...) 42
#endif

using ll = long long;

ll sqrt_floor(ll n) {
    ll l = 0, r = 1000000001LL;

    while (l + 1 < r) {
        ll mid = (l + r) / 2;

        if (mid * mid <= n)
            l = mid;
        else
            r = mid;
    }

    return l;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    freopen("KDENSITY.INP", "r", stdin);
    freopen("KDENSITY.OUT", "w", stdout);

    ll a, b, k;
    cin >> a >> b >> k;

    ll ans = 0;

    for (ll y = 1; y * y * y <= b; y++) {
        ll t = y * y * y;
        if (t < a) continue;
        ll L = max(a, t - k);
        ll R = min(b, t + k);
        if (L > R) continue;
        ll xmin = sqrt_floor(L);
        if (xmin * xmin < L) xmin++;
        ll xmax = sqrt_floor(R);
        if (xmin <= xmax)
            ans += xmax - xmin + 1;
    }
    cout << ans;
    return 0;
}