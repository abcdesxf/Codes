#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node {
    int l, r, s;
}a[100010];
int n, m, cf[100010], sum[100010];
signed main() {
    cin >> n >> m;
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].l >> a[i].r >> a[i].s;
        cf[a[i].l] += a[i].s;
        cf[a[i].r + 1] -= a[i].s;
        ans += a[i].s;
    }
    int mn = 1000000000000000000ll;
    for (int i = 1; i <= n; i++) {
        sum[i] = sum[i - 1] + cf[i];
        mn = min(mn, sum[i]);
    }
    cout << ans - mn;
    return 0;
}