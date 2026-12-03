
#include <bits/stdc++.h>

using namespace std;

#define TASK "MATRIX"

long long a[405][405];
long long d1[405][405], d2[405][405];

int main() {
    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            d1[i][j] = a[i][j] + d1[i-1][j-1];
            d2[i][j] = a[i][j] + d2[i-1][j+1];
        }
    }

    long long ans = LLONG_MIN;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            int mx = min(n-i+1, n-j+1);
            for (int k = 1; k <= mx; k++) {
                int x = i + k - 1;
                int y = j + k - 1;
                long long A = d1[x][y] - d1[i-1][j-1];
                long long B = d2[x][j] - d2[i-1][y+1];
                ans = max(ans, A-B);
            }
        }
    }

    cout << ans;
    return 0;
}
