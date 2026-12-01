#include <bits/stdc++.h>

using namespace std;

#ifdef LOCAL
#include "../algo/debug.h"
#else
#define debug(...) 42
#endif

#define TASK "CNTMUL"

long long L, H, a, b;

long long cnt(long long d) {
    return H / d - (L - 1) / d;
}

void solve() {
    cin >> L >> H >> a >> b;

    long long g = __gcd(a, b);
    long long l = a / g * b;

    long long ans = cnt(a) + cnt(b) - 2 * cnt(l);

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }

    int tt;
    cin >> tt;

    while (tt--) {
        solve();
    }

    return 0;
}