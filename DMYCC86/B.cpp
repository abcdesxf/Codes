#include<bits/stdc++.h>
using namespace std;
int n, a[110], f[110];
int main() {
    cin >> n;
    int mx = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (a[i] == mx) f[i] = 1, cnt++;
    }
    for (int i = 1; i <= n; i++) {
        int ncnt = cnt;
        for (int j = 1; j <= n; j++) {
            if (f[j] == 1) {
                if (j > 1 && a[j - 1] <= a[j] && f[j - 1] != 1) {
                    ncnt++;
                    // cout << j - 1 << "\n";
                    f[j - 1] = 1;
                }
                if (j < n && a[j + 1] <= a[j] && f[j + 1] != 1) {
                    ncnt++;
                    // cout << j + 1 << "\n";
                    f[j + 1] = 1; 
                }
            }
        }
        if (ncnt == cnt) break;
        cnt = ncnt;
    }
    cout << cnt;
    return 0;
}