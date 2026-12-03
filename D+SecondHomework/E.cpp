#include<bits/stdc++.h>
using namespace std;
struct node {
    int l, r, s;
}a[100010];
int n, m, ans;
int cmp(node x, node y) {
    return x.s > y.s;
}
int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].l >> a[i].r >> a[i].s;
    }
    sort(a + 1, a + n + 1, cmp);
    int nl = 0, nr = 0;
    for (int i = 1; i <= n; i++) {
        int L = nl, R = nr;
        nl = min(nl, a[i].l);
        nr = max(nr, a[i].r);
        if (nl == 1 && nr == m) {
            nl = L, nr = R;
        } else {
            ans += a[i].s;
        }
    }
    cout << ans;
    return 0;
}