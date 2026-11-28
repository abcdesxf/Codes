#include<bits/stdc++.h>
using namespace std;
int n, l[6010], p[6010], dp[6010][6010];
int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> l[i] >> p[i];
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n; j++) dp[i][j] = 0x3f3f3f3f;
    }
    dp[0][1] = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 1; j <= i + 1; j++) {
            if (j >= l[i]) dp[i + 1][j + 1] = min(dp[i + 1][j + 1], dp[i][j] + p[i]);
            dp[i + 1][j] = min(dp[i + 1][j], dp[i][j]);
        }
    }
    // for (int i = 1; i <= n; i++) {
    //     for (int j = 1; j <= i + 1; j++) {
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    // if (l[n - 1] > n || dp[n - 1][l[n - 1]] >= 0x3f3f3f3f) {
    //     cout << "-1";
    // } else cout << dp[n - 1][l[n - 1]] + p[n - 1];
    if (l[n - 1] <= n && dp[n - 1][l[n - 1]] < 0x3f3f3f3f) {
        cout << dp[n - 1][l[n - 1]] + p[n - 1];
    } else cout << -1;
    return 0;
}