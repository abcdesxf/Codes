#include<bits/stdc++.h>
using namespace std;
int n, a[1000010], xsm[1000010], cnt[2][1000010];
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        xsm[i] = xsm[i - 1] ^ a[i];
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        ans += cnt[i % 2][xsm[i]];
        cnt[i % 2][xsm[i]]++;
    }
    cout << ans;
    return 0;
}