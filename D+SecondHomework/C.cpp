#include<bits/stdc++.h>
using namespace std;
int n, m;
vector<int> G[110];
map<pair<int, int>, int> mp;
int main() {
    cin >> n >> m;
    for (int i = 1; i <= m; i++) {
        int x, y;
        cin >> x >> y;
        G[x].push_back(y);
        G[y].push_back(x);
        mp[{x, y}] = 1;
        mp[{y, x}] = 1;
    }
    for (int i = 1; i <= n; i++) {
        vector<int> v;
        for (auto x : G[i]) {
            for (auto y : G[x]) {
                if (y != i && mp[{i, y}] == 0) {
                    v.push_back(y);
                }
            }
        }
        int cnt[11] = {0};
        for (auto x : v) {
            cnt[x]++;
        }
        int ans = 0;
        for (int j = 1; j <= 10; j++) {
            if (cnt[j] > 0) ans++;
            // cout << cnt[j] << " ";
        }
        // cout << "\n";
        cout << ans << "\n";
    }
    return 0;
}