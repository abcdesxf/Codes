#include<bits/stdc++.h>
using namespace std;
struct block {
    int ft, len, ed;
};
int n, k, a[200010];
string s;
int main() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> s;
    s = " " + s;
    vector<block> v;
    int cnt = 1;
    for (int i = 2; i <= n; i++) {
        if (s[i] == s[i - 1]) {
            cnt++;
        } else {
            v.push_back({i - cnt, cnt, i - 1});
            cnt = 1;
        }
    }
    v.push_back({n - cnt + 1, cnt, n});
    long long ans = 0;
    for (auto blk : v) {
        sort(a + blk.ft, a + blk.ed + 1);
        // cout << blk.ft << " " << blk.ed << "\n";
        // for (int i = 1; i <= n; i++) {
        //     cout << a[i] << " ";
        // }
        // cout << "\n";
        for (int i = blk.ft + max(0, blk.len - k); i <= blk.ed; i++) {
            ans += a[i];
        }
    }
    cout << ans;
    return 0;
}