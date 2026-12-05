#include<bits/stdc++.h>
using namespace std;
int n, a[200010], f[200010][2], pos1[200010], pos2[200010];
int main() {
    cin >> n;
    for (int i = 1; i <= n * 2; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n * 2; i++) {
        if (pos1[a[i]] == 0) pos1[a[i]] = i;
        else pos2[a[i]] = i;
    }
    for (int i = 1; i <= n; i++) {
        f[i][0] = min(f[i - 1][0] + abs(pos1[i - 1] - pos1[i]), 
                      f[i - 1][1] + abs(pos2[i - 1] - pos1[i]));
        f[i][1] = min(f[i - 1][0] + abs(pos1[i - 1] - pos2[i]), 
                      f[i - 1][1] + abs(pos2[i - 1] - pos2[i]));
    }
    cout << min(f[n][0], f[n][1]);
    return 0;
}