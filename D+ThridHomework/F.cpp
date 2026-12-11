#include<bits/stdc++.h>
using namespace std;
int n, mx, mn = 1000000, a[100010];
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
        mn = min(mn, a[i]);
    }
    int mx1 = 0, mn1 = 1000000, mx2 = 0, mn2 = 1000000;
    for (int i = 1; i <= n; i++) {
        if (a[i] != mx) {
            mx1 = max(mx1, a[i]);
            mn1 = min(mn1, a[i]);
        }
        if (a[i] != mn) {
            mx2 = max(mx2, a[i]);
            mn2 = min(mn2, a[i]);
        }
    }
    cout << min(mx1 - mn1, mx2 - mn2);
    return 0;
}