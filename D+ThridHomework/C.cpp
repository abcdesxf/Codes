#include<bits/stdc++.h>
using namespace std;
int n, t, a[100010];
int main() {
    cin >> n >> t;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    int ans = 0;
    for (int i = 1; i < n; i++) {
        if (a[i + 1] - a[i] < t) {
            ans += a[i + 1] - a[i];
        } else {
            ans += t;
        }
    }
    cout << ans;
    return 0;
}