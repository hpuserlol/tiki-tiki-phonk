
#include <bits/stdc++.h>
using namespace std;

#define TASK "RECRUIT"

struct City {
    int a, c;
};

City p[1005];

int main() {
    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }

    int n;
    cin >> n;

    long long A = 0;

    for (int i = 1; i <= n; i++) {
        cin >> p[i].a >> p[i].c;
        A += p[i].a;
    }

    sort(p + 1, p + n + 1, [](City x, City y) {
        if (x.c != y.c) return x.c < y.c;
        return x.a < y.a;
    });

    long long s = 0;
    long long ans = 0;
    int nxt = 100;

    for (int i = n; i >= 1; i--) {
        int b = min(p[i].a, nxt);
        b = min(b, (int)((A - s - 1) / 2));

        ans += 1LL * (p[i].a - b) * p[i].c;

        s += b;
        nxt = b;
    }

    cout << ans;
    return 0;
}
