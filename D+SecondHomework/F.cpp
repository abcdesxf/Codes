#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, k, a[200010];
signed main() {
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    int mx = a[n], cmx = a[n - 1];
    cout << (m / (k + 1)) * k * mx + (m / (k + 1)) * cmx + (m % (k + 1)) * mx;
    return 0;
}