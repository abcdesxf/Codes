#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, k, a[100010], b[100010];
signed main() {
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        if (i != n) b[i] = a[i + 1] - a[i] - 1;
    }
    sort(b + 1, b + n);
    int ans = 0;
    for (int i = 1; i <= k; i++) {
        ans += b[i];
    }
    cout << ans + n;
    return 0;
}