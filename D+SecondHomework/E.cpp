#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node {
    int l, r, s;
}a[100010];
int n, m, cntl[100010], cntr[100010];
signed main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].l >> a[i].r >> a[i].s;
        cntl[a[i].l] += a[i].s;
        cntr[a[i].r] += a[i].s;
    }
    int ans = 0;
    for (int i = 1; i <= m; i++) {
        ans = ans + cntl[i] - cntr[i - 1];
    }
    cout << ans;
    return 0;
}