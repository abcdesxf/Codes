#include<bits/stdc++.h>
using namespace std;
int n, m, ta, tb, k, a[200010], b[200010], ans ;
int main() {
    cin >> n >> m >> ta >> tb >> k;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= m; i++) {
        cin >> b[i];
    }
    if (k >= n || k >= m) {
        cout << -1;
        return 0;
    }
    for (int i = 1; i <= n; i++) {
        int now = k - i + 1;
        if (now < 0) {
            continue;
        }
        int pos = lower_bound(b + 1, b + m + 1, a[i] + ta) - b;
        if (pos == m + 1 || now >= m - pos + 1) {
            cout << -1;
            return 0;
        }
        ans = max(ans, b[pos + now] + tb);
    }
    cout << ans;
    return 0;
}