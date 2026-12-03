#include<bits/stdc++.h>
using namespace std;
int n, ans, a[100010];
map<int, int> mp;
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        while (a[i] % 2 == 0) {
            a[i] /= 2;
        }
        if (mp[a[i]] == 0) {
            ans++;
            mp[a[i]] = 1;
        }
    }
    cout << ans;
    return 0;
}