#include<bits/stdc++.h>
using namespace std;
int n, m, a[110], x[110], y[110];
int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= m; i++) {
        cin >> x[i] >> y[i];
        for (int j = 1; j <= n; j++) {
            if (a[j] == x[i]) {
                a[j] = y[i];
            }
        }
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
        cout << a[i] << " ";
    }
    return 0;
}