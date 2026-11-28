#include<bits/stdc++.h>
using namespace std;
int n, a[200010];
long long ans;
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int op, x;
        cin >> op >> x;
        if (op == 1) {
            a[i] = x;
        } else {
            a[i] = -a[x];
        }
        ans += a[i];
        cout << ans << "\n";
    }
    return 0;
}