#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, a[1000010], cnt[1000010];
signed main() {
    cin >> n;
    for (int i = 1; i < n; i++) {
        cin >> a[i];
    }
    int now = 0, mn = 1000000000000000000ll;
    for (int i = 1; i < n; i++) {
        now += a[i];
        mn = min(mn, now);
    }
    int lst = (mn >= 0 ? 1 : 1 - mn);
    vector<int> v = {lst};
    for (int i = 1; i < n; i++) {
        lst += a[i];
        v.push_back(lst);
    }
    // vector<int> V = v;
    for (auto x : v) {
        if (x > n || x < 1) {
            cout << -1;
            return 0;
        }
        cnt[x]++;
    }
    for (int i = 1; i <= n; i++) {
        if (cnt[i] != 1) {
            cout << -1;
            return 0;
        }
    }
    for (auto x : v) {
        cout << x << " ";
    }
    return 0;
}