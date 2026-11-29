#include<bits/stdc++.h>
using namespace std;
int n, m, a[1010][1010], b[1010][1010];
vector<int> st[10010], st2[10010];
int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> b[i][j];
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            st[i + j].push_back(a[i][j]);
            st2[i + j].push_back(b[i][j]);
        }
    }
    for (int i = 2; i <= n + m; i++) {
        sort(st[i].begin(), st[i].end());
        sort(st2[i].begin(), st2[i].end());
        // for (auto x : st[i]) {
        //     cout << x << " ";
        // }
        // cout << "\n";
        // for (auto x : st2[i]) {
        //     cout << x << " ";
        // }
        // cout << "\n\n";
        if (st[i] != st2[i]) {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}