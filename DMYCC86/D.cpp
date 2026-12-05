#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, suf[200010], pre[200010];
pair<int, int> a[200010];
signed main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].first >> a[i].second;
    }
    sort(a + 1, a + n + 1);
    a[0] = {0, m + 1}, a[n + 1] = {m + 1, 0};
    for (int i = 0; i <= n; i++) {
        pre[i] = min((i == 0 ? 1000000000000000000ll : pre[i - 1]), a[i].second);
    }
    suf[n + 1] = 0;
    for (int i = n; i >= 1; i--) {
        suf[i] = max(suf[i + 1], a[i].second);
    }
    int ans = 0;
    for (int i = 0; i <= n; i++) {
        if (pre[i] - suf[i + 1] < 0) continue;
        ans += (a[i + 1].first - a[i].first) * (pre[i] - suf[i + 1]);
    }
    cout << ans;
    return 0;
}