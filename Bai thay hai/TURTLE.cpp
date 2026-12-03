
#include <bits/stdc++.h>

using namespace std;

#define TASK "TURTLE"

long long a[5];

int main() {
    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }
    for (int i = 1; i <= 4; i++)
        cin >> a[i];
    sort(a + 1, a + 5);
    
    cout << a[1] * a[3];
    return 0;
}
